#include "main.h"

Motor tilt(6, false, AbstractMotor::gearset::red, AbstractMotor::encoderUnits::counts);
Motor lift(10, true, AbstractMotor::gearset::red, AbstractMotor::encoderUnits::counts);
Motor conveyor(-7);
Motor side(9, false, AbstractMotor::gearset::red, AbstractMotor::encoderUnits::counts);
bool toggle = false;
bool latch = false;

void setTilt(int state){
    //1 for fully up -10 degrees
    //2 for up for goal
    //3 for fully down = -396 when fully up is 0, -1.116 revs
    // for goal = -264

    if(state == 1){
        tilt.moveAbsolute(0,50);
    }

    else if(state == 2){
        tilt.moveAbsolute(-637,50);
    }

    else if(state == 3){
        tilt.moveAbsolute(-1069,50);
    }

    else{
        
    }
}

void setLift(int state){
    if(state == 1){
        lift.moveAbsolute(4015,100);
    }
    else if(state == 2){
        lift.moveAbsolute(1,100);
    }
    else if(state == 3){
        lift.moveAbsolute(2828,100);
    }
    else{

    }

}

void setConveyor(int state){
    if(state == 1){
        conveyor.moveVelocity(200);
    }
    else if(state == 2){
        conveyor.moveVelocity(0);
    }
    else if(conveyor.getVoltage() > 10){
        conveyor.moveVelocity(200);
        pros::delay(500);
        conveyor.moveVelocity(200);
        pros::delay(500);
    }
}





void tiltControl(){

    if(controller.getDigital(ControllerDigital::R1)){
        tilt.moveVelocity(50);

    }
    else if(controller.getDigital(ControllerDigital::R2)){
        tilt.moveVelocity(-50);
    }
    else if(controller.getDigital(ControllerDigital::up)){
        tilt.moveAbsolute(-637,50);
    }
    else if(controller.getDigital(ControllerDigital::down)){
        tilt.moveAbsolute(-1069,50);
    }
    else{
        tilt.moveVelocity(0);
    }
}

void liftControl(){
    lift.setBrakeMode(AbstractMotor::brakeMode::hold);

    if(controller.getDigital(ControllerDigital::L1)){
        lift.moveVelocity(100);
    }
    else if(controller.getDigital(ControllerDigital::L2)){
        lift.moveVelocity(-100);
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
    else if(controller.getDigital(ControllerDigital::Y)){
        conveyor.moveVelocity(-200);
    }
    else{
        conveyor.moveVelocity(0);
    }
}

void sideControl(){
    side.setBrakeMode(AbstractMotor::brakeMode::hold);
    if(controller.getDigital(ControllerDigital::left)){
        side.moveVelocity(50);
    }
    else if(controller.getDigital(ControllerDigital::right)){
        side.moveVelocity(-50);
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

