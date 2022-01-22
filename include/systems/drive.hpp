#pragma once
#include "main.h"

extern void opDrive();
extern Controller controller;
//extern double constrainAngle(double angle);
extern void gyroTurn(double targetAngle, double kP, double kD, double kI, double max, double min, int timeout = 0);
//extern void gyroscopeTurn(double targetAngle, double kP, double kD);
extern void gyroDrive(double targetAngle, double kP1, double cm, double kP2, double kD2, double maxDistance, double minDistance, bool backwards, int tineout = 0);

//extern okapi::MotorGroup left;
//extern okapi::MotorGroup right;

extern std::shared_ptr<okapi::ChassisModel> chassisModel;
extern std::shared_ptr<okapi::ChassisController> chassis;
extern std::shared_ptr<okapi::AsyncMotionProfileController> profileController;
