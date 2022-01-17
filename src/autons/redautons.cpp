#include "main.h"

void redCurves(){
    profileController->generatePath({{0_cm, 0_cm, 0_deg},{12_cm, 30_cm, 0_deg}},"right");
}


void redLeft(){

    chassisModel->setBrakeMode(AbstractMotor::brakeMode::brake);
    gyroDrive(0,0.5,134,1,10,200,20,false);
    gyroTurn(18,4,28,0.1);
    setWings(true);
    pros::delay(100);
    gyroDrive(0,0.5,27,1,10,200,20,false);
    setWings(false);
    gyroDrive(0,0.5,80,1,10,-20,-143,true); 
    setWings(true);
    gyroDrive(180,-0.5,10,1,10,-20,-143,true);
    setWings(false);
    gyroTurn(-100,4.5,20,0.1);
    gyroDrive(100,0.5,50,1,10,143,20,false);
    setWings(false);
    chassis->stop();
}

void redRight(){
    chassisModel->setBrakeMode(AbstractMotor::brakeMode::brake);
}