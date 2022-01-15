#include "main.h"

Motor tilt(6);
Motor lift(-8);
Motor conveyor(-7);
Motor side(9);
bool toggle = false;
bool latch = false;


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

void liftControl(){
    lift.setBrakeMode(AbstractMotor::brakeMode::hold);

    if(controller.getDigital(ControllerDigital::L1)){
        lift.moveVelocity(200);
    }
    else if(controller.getDigital(ControllerDigital::L2)){
        lift.moveVelocity(-200);
    }
    else{
        lift.moveVelocity(0);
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

void sideControl(){
    side.setBrakeMode(AbstractMotor::brakeMode::hold);
    if(controller.getDigital(ControllerDigital::left)){
        side.moveVelocity(100);
    }
    else if(controller.getDigital(ControllerDigital::right)){
        side.moveVelocity(-100);
    }
    else{
        side.moveVelocity(0);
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

