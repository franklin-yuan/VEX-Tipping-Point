#include "main.h"

void redCurves(){
    profileController->generatePath({{0_cm, 0_cm, 0_deg},{12_cm, 50_cm, 0_deg}},"left");
}

void redRightUpdated(){
    gyroDrive(-40,2.75,40,1,10,163,20,false,2000);
    gyroDrive(0,1.75,30,1,10,160,20,false,2000);
    setWings(true);
    gyroDrive(0,1.8,100,1,10,160,20,false,2000);
    pros::delay(200);
    setWings(false);
    pros::delay(100);
    gyroDrive(0,1.5,70,1,10,-10,-60,true,2000);
    setWings(true);
    pros::delay(200);
    gyroDrive(0,1.5,20,1,10,-10,-80,true,2000);
    setWings(false);
    gyroTurn(30,2,5,0.1,143,5,2000);
    setClaw(false); 
    gyroDrive(20,1.5,65,0.8,10,100,20,false,2000);
    pros::delay(500);
    setClaw(true); 
    pros::delay(100);
    setLift(3);
    setTilt(3);
    gyroTurn(95,2,5,0.1,143,5,2000);
    gyroDrive(95,1.5,50,0.8,10,-10,-90,true,2000);
    pros::delay(500);
    setTilt(2);
    gyroTurn(120,3,5,0.1,143,5,3000);
    setLift(1);
    gyroDrive(120,1.5,150,0.8,10,143,20,false,2000);
    gyroTurn(180,3,5,0.1,143,5,3000);
    setSide(1);
    pros::delay(400);
    gyroDrive(180,1.5,30,0.8,10,143,20,false,2000);
    setSide(2);








   //slower more consistent version 


    // gyroDrive(-40,2.6,40,1,10,163,20,false,2000);
    // gyroDrive(0,1.7,100,1,10,160,20,false,2000);
    // pros::delay(200);
    // gyroDrive(0,2,50,1,10,143,20,false,2000);
    // pros::delay(100);
    // setWings(true);
    // pros::delay(100);
    // gyroDrive(0,1.5,35,1,10,-10,-80,true,2000);
    // setWings(false);
    // pros::delay(100);
    // gyroDrive(0,1.5,70,1,10,-10,-80,true,2000);
    // setWings(true);
    // pros::delay(200);
    // gyroDrive(0,1.5,20,1,10,-10,-80,true,2000);
    // setWings(false);
    // gyroTurn(20,2,5,0.1,143,5,2000);
    // setClaw(false); 
    // gyroDrive(20,1.5,60,0.8,10,143,20,false,2000);
    // pros::delay(200);
    // setClaw(true); 
    // gyroTurn(90,2,5,0.1,143,5,2000);
    chassis->stop();
    }


void redRight(){

    gyroDrive(-40,2.6,40,1,10,163,20,false,2000);
    gyroDrive(0,1.7,100,1,10,160,20,false,2000);
    pros::delay(200);
    gyroDrive(0,2,50,1,10,143,20,false,2000);
    pros::delay(100);
    setWings(true);
    pros::delay(100);
    gyroDrive(0,1.5,35,1,10,-10,-60,true,2000);
    setWings(false);
    pros::delay(100);
    gyroDrive(0,1.5,70,1,10,-10,-80,true,2000);
    setWings(true);
    pros::delay(200);
    gyroDrive(0,1.5,20,1,10,-10,-80,true,2000);
    setWings(false);
    gyroTurn(20,2,5,0.1,143,5,2000);
    setClaw(false); 
    gyroDrive(20,1.5,60,0.8,10,143,20,false,2000);
    pros::delay(200);
    setClaw(true); 
    setLift(3);
    setTilt(3);
    gyroTurn(95,2,5,0.1,143,5,2000);
    gyroDrive(95,1.5,50,0.8,10,-10,-90,true,2000);
    pros::delay(500);
    setTilt(2);
    gyroTurn(120,3,5,0.1,143,5,3000);
    setLift(1);
    gyroDrive(120,1.5,150,0.8,10,143,20,false,2000);
    gyroTurn(180,3,5,0.1,143,5,3000);
    setSide(1);
    gyroDrive(180,1.5,40,0.8,10,143,20,false,2000);


//----oldest code (starts on angle)
    // chassisModel->setBrakeMode(AbstractMotor::brakeMode::brake);
    // gyroDrive(0,1,127,1,10,200,20,false);
    // gyroTurn(25,5,28,0.1,200,5,1000);
    // setWings(true);
    // pros::delay(100);
    // gyroDrive(25,1,35,1,10,143,20,false);
    // setWings(false);
    // gyroDrive(25,1,90,1,10,-20,-115,true); 
    // setWings(true);
    // pros::delay(200);
    // gyroDrive(25,1,20,1,10,-20,-143,true);
    // setWings(false);
    // gyroDrive(25,1,15,1,10,143,20,false);
    // setTilt(3);
    // gyroTurn(-65,4,10,1,-5,-145,2000);
    // gyroDrive(-45,1,120,1,10,-20,-100,true,3000);
    // pros::delay(200);
    // setWings(false);
    // setTilt(2);
    // pros::delay(300);
    // gyroTurn(30,4,10,1,143,5,1500);
    // gyroDrive(-40,0.7,90,1,10,-20,-100,true,3000);
    // setLift(1);
    // gyroTurn(-60,4,10,1,145,5,1000);
    // setConveyor(1);
    // pros::delay(1000);
    // gyroDrive(-60,1,60,1,10,50,20,false);
    // gyroDrive(-60,1,40,1,10,-20,-50,true);

    chassis->stop();
}

void redLeft(){
    chassisModel->setBrakeMode(AbstractMotor::brakeMode::brake);

    setClaw(false);
    gyroDrive(20,3.5,180,1,10,200,20,false);
    setClaw(true);
    pros::delay(300);
    setLift(1);
    gyroDrive(0,3,220,0.5,10,-20,-200,true);;
    setTilt(3);
    gyroTurn(-70,3.5,10,1,145,10,2000);
    gyroDrive(-70,3,70,1,10,-20,-100,true,2000);
    pros::delay(100);
    setTilt(2);
    pros::delay(300);
    gyroDrive(-70,1,100,1,10,100,20,false);
    pros::delay(100);
    setConveyor(1);
    pros::delay(500);
    gyroDrive(-105,1,90,1,10,-20,-50,true);
    gyroDrive(-105,1,90,1,10,50,20,false);
    pros::delay(500);
    gyroDrive(-105,1,90,1,10,-20,-50,true);
    gyroDrive(-105,1,90,1,10,50,20,false);


    //old code --------------------------------------------

    // setClaw(false);
    // gyroDrive(20,3.5,180,1,10,200,20,false);
    // setClaw(true);
    // pros::delay(100);
    // gyroDrive(0,3,100,1,10,-20,-200,true);
    // setClaw(false);
    // gyroDrive(-30,5,100,1,20,-20,-200,true);
    // setTilt(3);
    // gyroTurn(-80,4.5,10,1,145,10,2000);
    // setLift(1);
    // gyroDrive(-80,3,70,1,10,-20,-100,true,2000);
    // pros::delay(100);
    // setTilt(2);
    // pros::delay(100);
    // gyroDrive(-80,1,20,1,10,100,20,false);
    // gyroTurn(125,4,10,1,100,7,2000);
    // pros::delay(100);
    // setConveyor(1);
    // pros::delay(500);
    // gyroDrive(125,1,75,1,10,-20,-50,true);
    // gyroDrive(125,1,75,1,10,50,20,false);
    // pros::delay(500);
    // setLift(3);
    // gyroDrive(125,1,60,1,10,-20,-50,true);
    // gyroDrive(125,1,60,1,10,50,20,false);




    // pros::delay(500);
    // gyroDrive(-90,3,50,1,10,-20,-100,true);
    // setTilt(2);
    // pros::delay(100);
    // gyroDrive(-90,1,50,1,10,200,20,false);
    // setTilt(1);
    // gyroTurn(-45,3.5,10,1,143,5);
    // gyroDrive(-45,1,30,1,10,-20,-100,true);
    // setTilt(2);
    // gyroTurn(-90,4.5,10,1,143,10);
    // setConveyor(1);
    // gyroDrive(-90,1,40,1,10,100,20,false);
    // gyroDrive(-90,1,40,1,10,-20,-100,true);
    // pros::delay(200);
    // gyroDrive(-90,1,40,1,10,100,20,false);
    // gyroDrive(-90,1,40,1,10,-20,-100,true);
    // pros::delay(200);
    // gyroDrive(-90,1,40,1,10,100,20,false);
    // gyroDrive(-90,1,40,1,10,-20,-100,true);
    chassis->stop();
}

