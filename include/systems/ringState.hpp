#pragma once
#include "main.h"

struct ringStateMachine
{   
    bool jam;
    bool active;
};

extern void updateRingState(void* online);