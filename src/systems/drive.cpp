#include "main.h"

okapi::MotorGroup left({-1, -4});
okapi::MotorGroup right({ 2, 3});

float leftYPosition;
float rightXPosition;

Controller controller;

std::shared_ptr<okapi::OdomChassisController> chassis = ChassisControllerBuilder()
    .withMotors(-1, 2, 3, -4) // Left motor is 1, right motor is 2 (reversed)
    // Green gearset, 4 inch wheel diameter, 11.5 inch wheel track
    .withDimensions(AbstractMotor::gearset::green, {{4.125_in, 15_in}, imev5GreenTPR})
    .withOdometry() // Use the same scales as the chassis (above)
    .buildOdometry();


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



void gyroTurn(double targetAngle, double kP, double kD, double kI){
    int targetCounter = 0;
    double derivative;
    double currentAngle;
    double error;
    double lastError = 0;
    double constrainedError;
    double integral=0;
    double maxError = abs(constrainAngle(targetAngle-gyro.get_heading()));


    while (targetCounter < 20){
        chassisModel->setBrakeMode(AbstractMotor::brakeMode::brake);

        currentAngle = gyro.get_heading();
        error = targetAngle-currentAngle;
        constrainedError = constrainAngle(error);

        derivative = (constrainAngle(constrainedError-lastError));
        integral = integral+constrainedError;
        chassisModel->rotate(((constrainedError/360)*kP)+((derivative)*kD)+(integral*kI)/maxError/360);
        lastError=constrainedError;
        pros::lcd::print(0,"error:%.5f",constrainedError);
        pros::lcd::print(1,"kD:%.5f",constrainedError*kP);
        targetCounter = fabs(constrainedError) <= 0.3 ? targetCounter + 1 : 0;
    }
    chassisModel->stop();
}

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


