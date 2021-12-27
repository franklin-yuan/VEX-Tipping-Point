#include "main.h"

bool toggle = false;
bool latch = false;
Motor tilt(6);
Motor conveyor(-7);


void tiltControl(){
    tilt.setBrakeMode(AbstractMotor::brakeMode::hold);

    if(controller.getDigital(ControllerDigital::R1)){
        tilt.moveVelocity(200);
    }
    else if(controller.getDigital(ControllerDigital::R2)){
        tilt.moveVelocity(-200);
    }
    else{
        tilt.moveVelocity(0);
    }
}

void conveyorControl(){
    if(controller.getDigital(ControllerDigital::A)){
        if(!latch){
            toggle=!toggle;
            latch=true;
        }
    }
    else{
        latch=false;
    }
    if(toggle){
        conveyor.moveVelocity(200);
    }
    else{
        conveyor.moveVelocity(0);
    }
}

/*
void conveyorControl(){
    if(controller.getDigital(ControllerDigital::A)){
        conveyor.moveVelocity(200);
    }
    else{
        conveyor.moveVelocity(0);
    }
}
*/

