#pragma once
#include "main.h"

extern bool reverse;
extern void tiltControl();
extern void conveyorControl();
extern void liftControl();
extern void sideControl();
extern void setTilt(int state);
extern void setLift(int state);
extern void setConveyor(int state);
extern void setSide(int state);
extern Motor tilt;
extern Motor lift;
extern Motor conveyor;
extern Motor side;
//extern Motor tilt;
//extern Motor lift;
//extern Motor conveyor;