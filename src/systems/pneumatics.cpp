#include "main.h"

bool toggle1 = false;
bool latch1 = false;
pros::ADIDigitalOut claw('H');

void clawControl(){
    if(controller.getDigital(ControllerDigital::up)){
        if(!latch1){
            toggle1=!toggle1;
            latch1=true;
        }
    }
    else{
        latch1=false;
    }
    if(toggle1){
        claw.set_value(true);
    }
    else{
        claw.set_value(false);
    }
}