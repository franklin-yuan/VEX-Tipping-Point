#include "main.h"

okapi::MotorGroup left({-1, -4});
okapi::MotorGroup right({ 2, 3});

float leftYPosition;
float rightXPosition;

Controller controller;

std::shared_ptr<okapi::ChassisController> chassis = ChassisControllerBuilder()
    .withMotors(left,right) // Left motor is 1, right motor is 2 (reversed)
    // Green gearset, 4 inch wheel diameter, 11.5 inch wheel track
    .withDimensions(AbstractMotor::gearset::green, {{4.125_in, 15_in}, imev5GreenTPR})
    .build();


std::shared_ptr<okapi::ChassisModel> chassisModel = chassis->getModel();

void opDrive(){
    leftYPosition = controller.getAnalog(ControllerAnalog::leftY);
    rightXPosition = controller.getAnalog(ControllerAnalog::rightX);
    chassisModel->arcade(leftYPosition,rightXPosition);
}

//---------------------------------------------------------------------------------------------------- auton code below

double constrainAngle(double angle)
{
    return atan2(sin(angle*degreeToRadian),cos(angle*degreeToRadian))*180/pi;
}

void gyroscopeTurn(double targetAngle, double kP, double kD){
    chassisModel->setBrakeMode(AbstractMotor::brakeMode::brake);
    int targetCounter = 0;
    double error;
    double lastError;
    double derivative; // defining variables
    double mappedError;

    while (targetCounter<5){
        error = targetAngle-gyro.get_heading(); //target-current
        mappedError = constrainAngle(error); //error constrained to 180 and -180 degrees
        derivative = constrainAngle(mappedError-lastError); //gradient of the error
        chassisModel->rotate(mappedError/360*kP + derivative/360*kD); //commmand to turn robot(speed is between = 0 and 1)
        lastError = mappedError; //seeting current error to be next error
        targetCounter = abs(mappedError) <= 1.5 ? targetCounter + 1 : 0; //updates the counter
        pros::lcd::print(1, "Mapped Error: %.2f", mappedError); //print to screen
        pros::lcd::print(2, "Current Angle: %.2f", gyro.get_heading());
        pros::delay(10);
    }
    chassisModel->stop();
}

/*
void gyroTurn(double targetAngle, double kP, double kD, double kI){
    int targetCounter = 0;
    double derivative;
    double currentAngle;
    double error;
    double lastError = 0;
    double constrainedError;
    double integral=0;
    double maxError = abs(constrainAngle(targetAngle-gyro.get_heading()));
    int counter;


    while (targetCounter < 20){
        
        chassisModel->setBrakeMode(AbstractMotor::brakeMode::brake);
        currentAngle = gyro.get_heading();
        error = targetAngle-currentAngle;
        constrainedError = constrainAngle(error);

        derivative = (constrainAngle(constrainedError-lastError));
        integral = integral+constrainedError;
        chassisModel->rotate((constrainedError*kP/360)+((derivative)/360*kD)+(integral*kI)/maxError/360);
        lastError=constrainedError;
        pros::lcd::print(0,"error:%.5f",constrainedError);
        pros::lcd::print(1,"kD:%.5f",constrainedError*kP);
        std::cout << (constrainedError*kP/360)+((derivative)/360*kD)+(integral*kI)/maxError/360 << std::endl;
        targetCounter = fabs(constrainedError) <= 0.5 ? targetCounter + 1 : 0;
        pros::delay(10);
    }
    chassisModel->stop();
}
*/

void gyroDrive(double targetAngle, double kP1, double kD1, double kI1, double cm, double kP2, double kD2, double kI2){
    double currentAngle;
    double currentDistance;
    double maxError = targetAngle - gyro.get_heading();

    double error = 0;
    double constrainedError = constrainAngle(error);
    double distanceError = 0;

    double derivative = 0;
    double derivativeDistance = 0;
    
    double lastError = 0;
    double lastErrorDistance = 0;

    double integral = 0;
    double integralDistance = 0;

    int targetCounter = 0;
    double cmConversion = cm/0.05120272425;

    double leftVelocity;
    double rightVelocity;

    double gyroSpeed;
    double driveSpeed;

    left.tarePosition();
    right.tarePosition();

    while (targetCounter<10){
        currentDistance =
        (abs(left.getPosition()) + (abs(right.getPosition()))/2);

        currentAngle = gyro.get_heading();

        distanceError = cmConversion - currentDistance;
        derivativeDistance = distanceError - lastErrorDistance;
        integralDistance = integralDistance + distanceError;

        driveSpeed = (distanceError* kP2) + (derivativeDistance * kD2) + (integralDistance * kI2*cmConversion);
        lastErrorDistance = distanceError;

        integral = integral + constrainedError;
        derivative = constrainAngle(constrainedError-lastError);
        error = targetAngle - currentAngle;
        gyroSpeed = (constrainedError*kP1)+(derivative*kD1)+(integral+kI1/maxError);
        lastError = constrainedError;

        left.moveVelocity(driveSpeed - gyroSpeed);
        right.moveVelocity(driveSpeed + gyroSpeed);
        targetCounter = abs(distanceError) < 69 ? targetCounter + 1 : 0;
    }
    chassisModel->stop();
}


