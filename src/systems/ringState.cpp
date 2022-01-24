#include "main.h"
ringStateMachine ringState;

void updateRingState(void* auton){
    bool isActive = (bool*) auton;
    int encoders;
    int lastEncoders;
    int check;
    int targetCounter;
        while(true){
        if(isActive == false){
            break;
        }
        encoders = abs(conveyor.getPosition());
        check = encoders - lastEncoders;
        check = abs(check);
        std::cout << check <<std::endl;
        targetCounter = abs(check) < 1000 ? targetCounter + 1 : 0;
        if(abs((targetCounter)) >= 10){
        ringState.jam == true;
        conveyor.tarePosition();
        encoders = 0;
        }
        else{
        ringState.jam == false;
        }
        encoders == lastEncoders;
        conveyor.tarePosition();
        pros::delay(10);
        }
}

//         if(ringState.jam == true && ringState.active == true){
//         conveyor.moveVelocity(-200);
//         pros::delay(1000);
//         conveyor.moveVelocity(0);
//         pros::delay(500);
//         conveyor.moveVelocity(200);
//         pros::delay(500);
//         conveyor.moveVelocity(200);
//         }
//         else if(ringState.active == false){
//             conveyor.moveVelocity(0);
//         }
//         else if(ringState.jam == false && ringState.active == true){
//         }
// }
//}
//while jam is true old code

        // conveyor.moveAbsolute(-3000,200);
        // conveyor.moveVelocity(-200);
        // pros::delay(1000);
        // conveyor.moveVelocity(0);
        // pros::delay(500);
        // conveyor.moveVelocity(200);
        // pros::delay(500);
        // conveyor.moveVelocity(200);
        // conveyor.tarePosition();
        // encoders = 0;