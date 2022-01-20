#include "main.h"



void skills(){
    setTilt(3);
    pros::delay(500);
    gyroDrive(0,2,50,1,10,-20,-143,true);
    setTilt(2);
    pros::delay(200);
    gyroDrive(90,1.8,200,1,10,143,20,false);
    gyroTurn(145,3.5,10,1,143,7);
    setClaw(false);
    gyroDrive(145,1,50,1,10,143,20,false);
    pros::delay(100);
    setClaw(true);
    pros::delay(100);
    setLift(1);
    pros::delay(200);
    setConveyor(1);
    gyroDrive(145,1,100,1,10,143,20,false);
    gyroTurn(90,4,10,1,143,5);
    gyroDrive(90,1,75,1,10,143,20,false);
    setLift(1);
    pros::delay(700);
    setLift(3);
}