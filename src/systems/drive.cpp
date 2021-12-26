#include "main.h"

float leftYPosition;
float rightXPosition;

Controller controller;

auto chassis = ChassisControllerBuilder()
    .withMotors(-1, 2, 3, -4) // Left motor is 1, right motor is 2 (reversed)
    // Green gearset, 4 inch wheel diameter, 11.5 inch wheel track
    .withDimensions(AbstractMotor::gearset::green, {{4.125_in, 15_in}, imev5GreenTPR})
    .withOdometry() // Use the same scales as the chassis (above)
    .buildOdometry();


auto chassisModel = chassis->getModel();

void opDrive(){
    leftYPosition = controller.getAnalog(ControllerAnalog::leftY);
    rightXPosition = controller.getAnalog(ControllerAnalog::rightX);
    chassisModel->arcade(leftYPosition,rightXPosition);
}