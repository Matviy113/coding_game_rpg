#pragma once 
#include "actions.h"

const int MAX_NEIGHBORS = 6;
const int MAX_ACTIONS = 10;
struct Location {
    char name[64];
    int neighbors[MAX_NEIGHBORS];

    Action actions[MAX_ACTIONS];
    int actions_count;
};

extern Location locations[6];