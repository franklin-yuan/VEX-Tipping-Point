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
    gyroDrive(145,3,90,1,10,143,20,false);
    pros::delay(100);
    setClaw(true);
    pros::delay(100);
    setLift(1);
    pros::delay(200);
    setConveyor(1);
    gyroDrive(130,3,135,1,10,120,20,false);
    gyroTurn(90,3.5,3,1,143,7);
    gyroDrive(90,3,40,1,10,120,20,false);
    setLift(3);
    pros::delay(1000);
    setLift(1);
    setClaw(false);
    setConveyor(2);
    gyroDrive(90,2,30,1,10,-20,-143,true);
    setLift(2);
    setClaw(false);
    gyroTurn(0,3,1,1,143,7);
    gyroDrive(16,3.5,195,1,10,143,20,false);
    setClaw(true);
    pros::delay(200);
    setLift(1);
    gyroDrive(-90,3,30,1,10,-20,-100,true);
    setConveyor(1);
    setTilt(3);
    gyroDrive(-100,3,50,1,1,143,20,false);
    setTilt(1);
    gyroDrive(-140,2.9,250,1,1,143,20,false);
    gyroTurn(-90,2.7,1,2,143,8);
    gyroDrive(-90,2.9,100,1,1,143,20,false);
    gyroDrive(-90,3,30,1,1,-20,-143,true);
    gyroTurn(-45,3,1,1,80,7);
    gyroTurn(-90,3,1,1,90,7);
    gyroDrive(-90,3,30,1,1,143,20,false);
    pros::delay(200);
    setLift(3);
    pros::delay(1000);
    setClaw(false);
    gyroDrive(-90,3,30,1,10,-20,-100,true);
}