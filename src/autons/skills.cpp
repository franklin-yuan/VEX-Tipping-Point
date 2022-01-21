#include "main.h"



void skills(){
    setTilt(3);
    pros::delay(500);
    gyroDrive(0,3,50,1,10,-20,-143,true);
    setTilt(2);
    pros::delay(200);
    gyroDrive(90,1.65,210,1,10,143,20,false);
    gyroTurn(145,3,3,1,143,7);
    setClaw(false);
    gyroDrive(145,3,70,1,10,143,20,false);
    pros::delay(100);
    setClaw(true);
    pros::delay(100);
    setLift(1);
    pros::delay(200);
    setConveyor(1);
    gyroDrive(130,3,160,1,10,143,20,false);
    gyroTurn(90,3.2,3,1,143,7);
    gyroDrive(90,3,40,1,10,143,20,false);
    setLift(3);
    pros::delay(1000);
    setLift(1);
    setClaw(false);
    gyroDrive(90,2,30,1,10,-20,-143,true);
    gyroTurn(180,3,1,1,143,7);
    gyroDrive(90,2,250,1,1,-20,-143,true);
    gyroDrive(125,3,100,1,10,143,20,false);