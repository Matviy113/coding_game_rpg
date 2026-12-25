#pragma once 
#include "new_game.h"

struct Action {
    const char* title;             
    void (*execute)(Player &p);   
};

void actions_on_locations(Player &p);

void looking_among_crossroads(Player &p);
void looking_among_rock_mount(Player &p);
void looking_among_village(Player &p);
void looking_among_old_village(Player &p);
void looking_among_lake(Player &p);
void looking_among_pinewood(Player &p);
extern void (*outskirts_of_rest[6])(Player &p);
void down_water(Player &p);