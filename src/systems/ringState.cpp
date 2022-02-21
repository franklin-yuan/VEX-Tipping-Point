#include "main.h"
bool isActive = false;

void updateRingState()
{
    int encoders;
    int lastEncoders;
    int check;
    int targetCounter;
    int counter;
    bool jam = false;
    while (!opStarted)
    {
        if (!isActive)
        {
            conveyor.moveVelocity(0);
        }
        else
        {
            counter += 1;
            if (counter == 1){
                pros::delay(10);
                }
            else{
            counter = 0;
            encoders = abs(conveyor.getPosition());
            check = encoders - lastEncoders;
            check = abs(check);
            std::cout << check <<std::endl;
            targetCounter = abs(check) < 10 ? targetCounter + 1 : 0;
            if (abs(targetCounter) >= 5)
            {
                jam = true;
                conveyor.tarePosition();
                encoders = 0;
            }
            else
            {
                jam = false;
            }
            encoders == lastEncoders;
            conveyor.tarePosition();
            pros::delay(10);
            if (jam == true)
            {
                conveyor.moveVelocity(-200);
                pros::delay(500);
                // conveyor.moveVelocity(0);
                // pros::delay(500);
                // conveyor.moveVelocity(200);
                // pros::delay(500);
                // conveyor.moveVelocity(200);
            }
            else if (jam == false)
            {
                conveyor.moveVelocity(200);
            }
            }
        }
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