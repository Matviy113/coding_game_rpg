#include <iostream>
#include "game.h"
#include "new_game.h"
#include "locations.h"
#include "menu_ui.h"
#include "actions.h"
using namespace std;

void print_menu(const Player player){

    printf("==== %s ====\n", locations[player.location_id].name);
    printf("  1 - Рухатися\n");
    printf("  2 - Дії\n");  
    printf("  3 - Меню персонажа\n");
    printf("  4 - Вийти в головне меню\n");

}

void moving_of_location(Player &player){

    cout << "\nСусідні локації:\n";
    int count = 1;
    int id = player.location_id;
    while(count != 7 && locations[id].neighbors[count-1] != -1){
        cout << count << " - " << locations[locations[id].neighbors[count-1]].name << endl;
        count ++;
    }
    cout << count << " - Вийти в меню дій\n";
    int choice = enter_choice(1, count);
    if(choice == count) return;
    cout << endl;

    player.location_id = locations[id].neighbors[choice-1];

}

void run_game(Player& player){

    printf("Вітаємо у ASHEN KINGDOM. Ви в околицях селища \"Спокій\". Це бета версія тому оцініть "
        "можливості цієї версії гри. Гарної гри =)\n");
    bool running_game = true;
    int choice = 0;
    while(running_game && player.hp > 0){

        print_menu(player);
        choice = enter_choice(1, 4);

        switch(choice){

            case 1: {
                moving_of_location(player);
                break;
            }

            case 2: {
                actions_on_locations(player);
                break;
            }

            case 3: {
                break;
            }

            case 4:{
                cout << "Ви впевнені, що хотіли б вийти в головне меню? (y/n)\n >";
                if(enter_y_or_no()) return;
                else cout << "Добре, тоді гарної гри =)\n";
                break; 
            }

            default:{
                cout << "Невідома помилка, завершення програми.\n";
                return;
            }

        }

    }

}