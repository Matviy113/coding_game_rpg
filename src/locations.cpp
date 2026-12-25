#include "locations.h"
#include "actions.h"
#include "new_game.h"

Location locations[6] = {
    { "Перехрестя", {1, 2, 4, -1, -1, -1}, {{"Оглянутися", looking_among_crossroads}}, 1},
    { "Кам'яний хребет", {0, -1, -1, -1, -1, -1}, {{"Оглянутися", looking_among_rock_mount}}, 1 },
    { "Селище \"Спокій\"", {0, 3, -1, -1, -1, -1}, {{"Оглянутися", looking_among_village}}, 1 },
    { "Закинуте поселення", {2, -1, -1, -1, -1, -1}, {{"Оглянутися", looking_among_old_village}}, 1 },
    { "Озерце", {0, 5, -1, -1, -1, -1}, {{"Оглянутися", looking_among_lake}, {"Утопитися", down_water}}, 2 },
    { "Сосновий ліс", {4, -1, -1, -1, -1, -1}, {{"Оглянутися", looking_among_pinewood}}, 1 }
};
