#pragma once
#include "main.h"

extern void clawControl();
extern void wingsControl();
extern void setWings(bool state);
extern void setClaw(bool state);
extern pros::ADIDigitalOut claw;
extern pros::ADIDigitalOut wingsL;
extern pros::ADIDigitalOut wingsR;