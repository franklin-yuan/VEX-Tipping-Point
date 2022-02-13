#include "main.h"
bool taskStarted = false;
bool debugEnabled = false;
bool skillsEnabled = false;
bool testAuton = false;

bool opStarted = false;

/**
 * Runs initialization code. This occurs as soon as the program is started.
 
 * All other competition modes are blocked by initialize; it is recommended
 * to keep execution time for this mode under a few seconds.
 */
void initialize() {
	//pros::lcd::initialize();
	chassisModel->setBrakeMode(AbstractMotor::brakeMode::brake);
	gyro.reset();
	while(gyro.is_calibrating()){
		pros::delay(50);
	}

}

/**
 * Runs while the robot is in the disabled state of Field Management System or
 * the VEX Competition Switch, following either autonomous or opcontrol. When
 * the robot is enabled, this task will exit.
 */
void disabled() {}

/**
 * Runs after initialize(), and before autonomous when connected to the Field
 * Management System or the VEX Competition Switch. This is intended for
 * competition-specific initialization routines, such as an autonomous selector
 * on the LCD.
 *
 * This task will exit when the robot is enabled and autonomous or opcontrol
 * starts.
 */
void competition_initialize() {
	redCurves();
	blueCurves();

	chassisModel->setBrakeMode(AbstractMotor::brakeMode::brake);
	if(debugEnabled){
	pros::lcd::initialize();
	}else{
		drawAutonSelector();
	}
	gyro.reset();
	while(gyro.is_calibrating()){
	pros::delay(50);
}
}

/**
 * Runs the user autonomous code. This function will be started in its own task
 * with the default priority and stack size whenever the robot is enabled via
 * the Field Management System or the VEX Competition Switch in the autonomous
 * mode. Alternatively, this function may be called in initialize or opcontrol
 * for non-competition testing purposes.
 *
 * If the robot is disabled or communications is lost, the autonomous task
 * will be stopped. Re-enabling the robot will restart the task, not re-start it
 * from where it left off.
 */
void autonomous() {
	pros::Task rings(updateRingState,"ringTask");
	tilt.setBrakeMode(AbstractMotor::brakeMode::hold);
	lift.setBrakeMode(AbstractMotor::brakeMode::hold);
	conveyor.setBrakeMode(AbstractMotor::brakeMode::brake);
	side.setBrakeMode(AbstractMotor::brakeMode::hold);
	tilt.tarePosition();
	lift.tarePosition();
	conveyor.tarePosition();
	side.tarePosition();
	//pros::delay(4000);
	uint32_t startTime = pros::millis();
	if(skillsEnabled){
		skills();

	}else if(testAuton){
		//WHATEVER AUTON TO TEST
		redLeft();
	}else{
		if(autonEnabled){
			if(redAliance){
				if(rightSide){
					if(trash){
						redRightUpdated();
					}
					else{
						redRight();
					}
				}else{
					redLeft();
				}
			}else{
				if(rightSide){
					if(trash){
						redRightUpdated();
					}
					else{
						redRight();
					}
				}else{
					redLeft();
				}
			}
		}
	}
	pros::lcd::print(0, "Auton Time: %d", pros::millis()-startTime);
}
	

/**
 * Runs the operator control code. This function will be started in its own task
 * with the default priority and stack size whenever the robot is enabled via
 * the Field Management System or the VEX Competition Switch in the operator
 * control mode.
 *
 * If no competition control is connected, this function will run immediately
 * following initialize().
 *
 * If the robot is disabled or communications is lost, the
 * operator control task will be stopped. Re-enabling the robot will restart the
 * task, not resume it from where it left off.
 */
void opcontrol() {
	// gyroTurn(180,5,20,0.1);
	// //gyroTurn(90,4.5,20,2);
	// gyroDrive(180,0.5,150,0.2,0.1,143);
	opStarted = true;
	while (true) {
		isActive = false;
		tilt.setBrakeMode(AbstractMotor::brakeMode::hold);
		lift.setBrakeMode(AbstractMotor::brakeMode::hold);
		conveyor.setBrakeMode(AbstractMotor::brakeMode::brake);
		side.setBrakeMode(AbstractMotor::brakeMode::hold);
	 		opDrive();
	 		tiltControl();
	 		conveyorControl();
	 		liftControl();
	 		clawControl();
			sideControl();
			wingsControl();
	 	pros::delay(20);
	 }
	 
	 
}
