#include "main.h"

void blueCurves(){

}

void blueLeft(){
	chassisModel->setBrakeMode(AbstractMotor::brakeMode::brake);
    gyroDrive(0,1,130,1,10,200,20,false);
    gyroTurn(25,5,28,0.1,143,5);
    setWings(true);
    pros::delay(100);
    gyroDrive(25,1,40,1,10,200,20,false);
    setWings(false);
    gyroDrive(25,1,80,1,10,-20,-143,true); 
    setWings(true);
    pros::delay(200);
    gyroDrive(25,-1,20,1,10,-20,-143,true);
    setWings(false);
    gyroDrive(25,-1,15,1,10,143,20,false);
    setTilt(3);
    gyroTurn(-85,4.35,10,1,-5,-145);
    gyroDrive(-85,1,120,1,10,-20,-100,true);
    pros::delay(200);
    setWings(false);
    setTilt(2);
    gyroTurn(30,4,10,1,143,5);
    gyroDrive(-40,0.7,90,1,10,-20,-100,true);
    setLift(1);
    gyroTurn(-60,4,10,1,145,5);
    setConveyor(1);
    pros::delay(1000);
    gyroDrive(-60,1,40,1,10,50,20,false);
    gyroDrive(-60,1,40,1,10,-20,-50,true);

    chassis->stop();
}

void blueRight(){
	chassisModel->setBrakeMode(AbstractMotor::brakeMode::brake);
}


