#include "main.h"



void skills(){
    //run latest github code for skills at scrimmage
    setTilt(3);
    pros::delay(500);
    gyroDrive(0,3,55,1,10,-20,-100,true,4000);
    setTilt(2);
    //picks up blue 
    pros::delay(500);        
    gyroDrive(90,1.65,200,1,10,143,20,false,4000);
    gyroTurn(135,2.6,7,1,143,7,2000);
    setClaw(false);
    gyroDrive(135,3,140,1,10,143,20,false,4000);
    //ring clearing
    // gyroTurn(125,3,1,1,80,7,1000);
    // gyroDrive(145,3,20,1,10,-20,-143,true,4000);
    // gyroTurn(145,3,1,1,100,7,3000);
    pros::delay(100);
    //first neutral goal
    setClaw(true);
    pros::delay(100);
    setLift(1);
    pros::delay(200);
    setConveyor(1);
    //starts ring conveyor
    gyroDrive(130,3,60,1,10,120,20,false,4000);
    gyroTurn(90,3.6,3,1,143,7,4000);
    gyroDrive(90,1,110,0.5,10,70,20,false,2000);
    setLift(3);
    pros::delay(1000);
    //drops 1st neutral goal
    setLift(1);
    setClaw(false);
    setConveyor(2);
    gyroDrive(90,2,30,1,10,-20,-143,true,4000);
    setLift(3);
    //ready for red alliance goal
    setClaw(false);
    setConveyor(1);
    setLift(2);
    gyroTurn(0,2.6,1,1,143,7,2000);
    gyroDrive(16,3,185,1,10,143,20,false,5000);
    setConveyor(2);
    // gyroDrive(16,3,50,0.5,10,-20,-100,true,3000);
    // setLift(2);
    // pros::delay(1000);
    // gyroDrive(16,3,70,0.5,10,100,20,false,3000);
    setClaw(true);
    //red alliance goal
    pros::delay(200);
    setLift(1);
    setTilt(3);
    gyroDrive(16,3,25,1,10,-20,-100,true,2000);
    gyroDrive(-90,3,50,1,10,-20,-100,true,3000);
    setConveyor(1);    //drops blue alliance goal
    gyroDrive(-100,3,155,1,1,143,20,false,5000);
    setTilt(1);
    gyroDrive(-180,1,165,0.5,1,90,20,false,5000);
    gyroTurn(-90,2.7,1,2,100,8,2000);
    gyroDrive(-90,2.9,30,1,1,143,20,false,3000);
    //ring clearing
    pros::delay(200);
    setLift(3);
    //red alliance goal
    pros::delay(1000);
    setClaw(false);
    pros::delay(100);
    setLift(1);
    setConveyor(1);
    gyroDrive(-90,3,50,1,10,-20,-100,true,2000);
    setConveyor(1);
    gyroTurn(90,3,1,1,143,7,2000);
    setTilt(3);
    gyroDrive(90,3,130,1,10,70,20,false,2000);
    pros::delay(500);
    gyroTurn(40,2.4,5,0.5,143,5,2000);
    gyroDrive(40,2,240,1,10,-20,-100,true,2000);
    setTilt(2);
    pros::delay(500);
    gyroDrive(40,2,200,1,10,100,20,false,2000);







    // //tall neutral goal
    // setClaw(true);
    // setLift(1);
    // pros::delay(200);
    // setConveyor(1);
    // gyroDrive(90,3,50,1,10,143,20,false,2000);
    // gyroDrive(90,3,50,1,10,80,20,false,2000);
    // pros::delay(200);
    // setLift(3);
    // //red alliance goal
    // pros::delay(1000);
    // setClaw(false);
    // pros::delay(100);
    // setLift(1);
    // gyroDrive(90,3,50,1,10,-20,-100,true,2000);

}