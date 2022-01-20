#include "main.h"



void skills(){
    setTilt(3);
    pros::delay(500);
    gyroDrive(0,2,50,1,10,-20,-143,true);
    setTilt(2);
    pros::delay(200);
    gyroDrive(90,2,200,1,10,143,20,false);
    
}