#pragma once
#include "main.h"

extern void opDrive();
extern Controller controller;
extern double constrainAngle(double angle);
extern void gyroTurn(double targetAngle, double kP, double kD, double kI);


extern std::shared_ptr<okapi::ChassisController> chassisModel;
extern std::shared_ptr<okapi::OdomChassisController> chassis;
