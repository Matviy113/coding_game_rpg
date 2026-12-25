#pragma once 

struct Player {
    char name[32];
    float hp = 100;
    int location_id;
};

Player enter_data();  
bool enter_y_or_no();