#pragma once 
#include "new_game.h"

struct Action {
    const char* title;             
    void (*execute)(Player &p);   
};

void looking_among_crossroads(Player &p);
void looking_among_rock_mount(Player &p);
void looking_among_village(Player &p);
void looking_among_old_village(Player &p);
void looking_among_lake(Player &p);
void looking_among_pinewood(Player &p);
void (*outskirts_of_rest[6])(Player &p) = {
    looking_among_crossroads, looking_among_rock_mount,
    looking_among_village, looking_among_old_village, 
    looking_among_lake, looking_among_pinewood
};
void down_water(Player &p);