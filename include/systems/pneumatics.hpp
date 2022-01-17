#pragma once
#include "main.h"

extern void clawControl();
extern void wingsControl();
void setWings(bool state);
extern pros::ADIDigitalOut claw;
extern pros::ADIDigitalOut wingsL;
extern pros::ADIDigitalOut wingsR;