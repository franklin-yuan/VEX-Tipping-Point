#include "main.h"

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


    while (targetCounter < 10){
        chassisModel->setBrakeMode(AbstractMotor::brakeMode::brake);

        currentAngle = gyro.get_heading();
        error = targetAngle-currentAngle;
        constrainedError = constrainAngle(error);

        derivative = constrainAngle(constrainedError-lastError);
        integral = integral+constrainedError;
        pros::lcd::print(0,"error:%.5f",constrainedError);

        if(fabs(constrainedError)<0.69){
            targetCounter++;
        }
        else{
            targetCounter = 0;
        }
    }
    chassisModel->stop();
}

