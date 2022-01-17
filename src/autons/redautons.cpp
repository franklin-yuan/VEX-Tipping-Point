#include "main.h"

void redCurves(){
    profileController->generatePath({{0_cm, 0_cm, 0_deg},{12_cm, 30_cm, 0_deg}},"right");
}


void redLeft(){
    setTilt(3);
    // chassisModel->setBrakeMode(AbstractMotor::brakeMode::brake);
    // gyroDrive(0,0.5,20,2,10,143);
    // profileController->setTarget("right");
    // profileController->waitUntilSettled();
    // gyroTurn(0,4,20,0.1);
    // chassis->stop();
}

void redRight(){
    chassisModel->setBrakeMode(AbstractMotor::brakeMode::brake);
}