#include "main.h"

Motor tilt(6);

void tiltControl(){
    if(controller.getDigital(ControllerDigital::R1)){
        tilt.moveVelocity(200);
    }
    else if(controller.getDigital(ControllerDigital::R2)){
        tilt.moveVelocity(-200);
    }
}


