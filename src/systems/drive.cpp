#include "main.h"

okapi::MotorGroup left({-1, -4});
okapi::MotorGroup right({ 2, 3});

float leftYPosition;
float rightXPosition;

bool toggle3 = false;
bool latch3 = false;

Controller controller;

std::shared_ptr<okapi::ChassisController> chassis = ChassisControllerBuilder()
    .withMotors(left,right) // Left motor is 1, right motor is 2 (reversed)
    // Green gearset, 4 inch wheel diameter, 11.5 inch wheel track
    .withDimensions(AbstractMotor::gearset::green, {{4.125_in, 15_in}, imev5GreenTPR/7*5})
    .build();


std::shared_ptr<okapi::AsyncMotionProfileController> profileController = AsyncMotionProfileControllerBuilder()
    .withLimits({
        1.5, //max velocity metres per second
        2.0, //max acceleration metres per second squared
        10.0 //max jerk metres per second cubed
    })
    .withOutput(chassis)
    .buildMotionProfileController();

std::shared_ptr<okapi::ChassisModel> chassisModel = chassis->getModel();

void opDrive(){
    leftYPosition = controller.getAnalog(ControllerAnalog::leftY);
    rightXPosition = controller.getAnalog(ControllerAnalog::rightX);
    if(controller.getDigital(ControllerDigital::B)){
        if(!latch3){
            toggle3=!toggle3;
            latch3=true;
        }
    }
    else{
        latch3=false;
    }
    if(toggle3){
        leftYPosition = -leftYPosition;
        controller.rumble(".   "); 
    }
    else{
        leftYPosition = leftYPosition;
        rightXPosition = rightXPosition;
    }
    chassisModel->arcade(leftYPosition,rightXPosition);
}

//---------------------------------------------------------------------------------------------------- auton code below

double constrainAngle(double angle)
{
    return atan2(sin(angle*PI/180),cos(angle*PI/180))*180/PI;
}

void gyroTurn(double targetAngle, double kP, double kD, double kI, double max, double min, int timeout = 0){
	uint32_t startTime = pros::millis();
    int targetCounter = 0;
    double derivative;
    double currentAngle;
    double error;
    double lastError = 0;
    double constrainedError;
    double integral=0;
    double maxError = abs(constrainAngle(targetAngle-gyro.get_heading()));
    double acceleration;
    double output;
    double lastDerivative;
    int counter;


    while (targetCounter < 5){
        if((pros::millis()-startTime > timeout) && timeout != 0){
            chassisModel->stop();
            break;
        }
        chassisModel->setBrakeMode(AbstractMotor::brakeMode::brake);
        currentAngle = gyro.get_heading();
        error = targetAngle-currentAngle; 
        constrainedError = constrainAngle(error);
        acceleration = derivative - lastDerivative;
        if(std::abs(derivative) > std::abs(acceleration + lastDerivative) && lastDerivative != 0){
            derivative = acceleration + lastDerivative;
        }
        derivative = (constrainAngle(constrainedError-lastError));
        integral = integral+constrainedError;
                if(output > max){
            output = max;
        }
        else if(output < min){
            output = min;
        }
        pros::delay(10);
        

        output = (constrainedError*kP/360)+(derivative/360*kD)+((integral*kI)/maxError/360);
        chassisModel->rotate(output);
        lastError=constrainedError;
        lastDerivative = derivative;
        pros::lcd::print(0,"error:%.5f",constrainedError);
        pros::lcd::print(1,"kD:%.5f",constrainedError*kP);
        std::cout << (constrainedError*kP/360)+((derivative)/360*kD)+(integral*kI)/maxError/360 << std::endl;
        targetCounter = fabs(constrainedError) <= 2.5 ? targetCounter + 1 : 0;
        if(output > max){
            output = max;
        }
        else if(output < min){
            output = min;
        }
        pros::delay(10);
    }
    chassisModel->stop();
}



void gyroDrive(double targetAngle, double kP1, double cm, double kP2, double kD2, double maxDistance, double minDistance, bool backwards, int timeout = 0){
	uint32_t startTime = pros::millis();
    double currentDistance;

    double error;
    double constrainedError;
    double distanceError = 0;

    double lastDerivativeDistance = 0;
    double derivativeDistance = 0;
    
    double lastErrorDistance = 0;

    int targetCounter = 0;
    double cmConversion = cm/0.05120272425;

    double accelerationDistance;

    double gyroSpeed;
    double driveSpeed;

    left.tarePosition();
    right.tarePosition();

    while (targetCounter<10){
        if((pros::millis()-startTime > timeout) && timeout != 0){
            chassisModel->stop();
            break;
        }
        error = targetAngle - gyro.get_heading();
        constrainedError = constrainAngle(error);
        currentDistance =
        (fabs(left.getPosition()) + (fabs(right.getPosition()))/2);

        accelerationDistance = derivativeDistance - lastDerivativeDistance;
        distanceError = cmConversion - currentDistance;
        if(abs(derivativeDistance) > abs(accelerationDistance + lastDerivativeDistance) && lastDerivativeDistance != 0){
            derivativeDistance = accelerationDistance + lastDerivativeDistance;
        }else{
            derivativeDistance = distanceError - lastErrorDistance;
        }
        
        driveSpeed = (distanceError* kP2) + (derivativeDistance * kD2);
                if(backwards == true){
            driveSpeed = -(driveSpeed);
        }
        else if(backwards == false){
            driveSpeed = fabs(driveSpeed);
        }
        driveSpeed = driveSpeed > maxDistance ? maxDistance : driveSpeed < minDistance ? minDistance : driveSpeed;
        lastErrorDistance = distanceError;
    
        lastDerivativeDistance = derivativeDistance;    
        gyroSpeed = (constrainedError*kP1);


        left.moveVelocity(driveSpeed + gyroSpeed);
        right.moveVelocity(driveSpeed - gyroSpeed);
        targetCounter = abs(distanceError) < 69 ? targetCounter + 1 : 0;

        std::cout << gyroSpeed <<std::endl;
    }
    chassisModel->stop();
}


