#pragma once 

struct Player {
    char name[32];
    float hp = 100;
};

Player enter_data();  