#include "main.h"

bool toggle1 = false;
bool latch1 = false;
bool toggle2 = false;
bool latch2 = false;
pros::ADIDigitalOut claw('H');
pros::ADIDigitalOut wingsL('G',false);
pros::ADIDigitalOut wingsR('F',true);

void setWings(bool state){
    state == true? wingsL.set_value(true) ,wingsR.set_value(false) : wingsL.set_value(false), wingsR.set_value(true);
    // if(state == true){
    //     wingsL.set_value(true);
    //     wingsR.set_value(false);
    // }
    // else{
    //     wingsL.set_value(false);
    //     wingsR.set_value(true);
    // }
}

void setClaw(bool state){
    state == true? claw.set_value(true) : claw.set_value(false);
//     if(state == true){
//         claw.set_value(true);
//     }
//     else{
//     claw.set_value(false)
//     }
}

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

void wingsControl(){

    if(controller.getDigital(ControllerDigital::X)){
        if(!latch2){
            toggle2=!toggle2;
            latch2=true;
        }
    }else{
        latch2=false;
    }

    if(toggle2){
        wingsL.set_value(true);
        wingsR.set_value(false);
    }
    else{
        wingsL.set_value(false);
        wingsR.set_value(true);
    }
}
