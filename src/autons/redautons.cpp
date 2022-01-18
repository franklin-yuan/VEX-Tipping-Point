#include "main.h"

void redCurves(){
    profileController->generatePath({{0_cm, 0_cm, 0_deg},{12_cm, 30_cm, 0_deg}},"right");
}


void redLeft(){

    chassisModel->setBrakeMode(AbstractMotor::brakeMode::brake);
    gyroDrive(0,1,140,1,10,200,20,false);
    gyroTurn(25,5,28,0.1,143,5);
    setWings(true);
    pros::delay(100);
    gyroDrive(14,1,24,1,10,200,20,false);
    setWings(false);
    gyroDrive(18,1,80,1,10,-20,-143,true); 
    setWings(true);
    pros::delay(100);
    gyroDrive(18,-1,10,1,10,-20,-143,true);
    setWings(false);
    gyroDrive(18,-1,15,1,10,143,20,false);
    setTilt(3);
    gyroTurn(-75,4.5,10,1,-10,-145);
    gyroDrive(-50,1,125,1,10,-20,-100,true);
    pros::delay(200);
    setWings(false);
    setTilt(2);
    gyroTurn(30,4.5,10,1,143,10);
    gyroDrive(-40,1,70,1,10,-20,-100,true);
    setLift(1);
    gyroTurn(-60,4,10,1,145,5);
    setConveyor(1);
    pros::delay(1000);
    gyroDrive(-60,-1,30,1,10,100,20,false);

    chassis->stop();
}

void redRight(){
    chassisModel->setBrakeMode(AbstractMotor::brakeMode::brake);
}