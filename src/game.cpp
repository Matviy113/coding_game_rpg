#include <iostream>
#include "game.h"
#include "new_game.h"
#include "locations.h"
#include "menu_ui.h"
using namespace std;

int find_id_loc(Player player){
    int id = 0;
    while(id != (player.location_id-1)) id ++;
    return id;
}

void print_menu(const Player player){

    printf("==== %s ====\n", rest[find_id_loc(player)]);
    printf("  1 - Рухатися\n");
    printf("  2 - Дії\n");
    printf("  3 - Меню персонажа\n");
    printf("  4 - Вийти в головне меню\n");
    printf(" Ваш вибір: ");

}

void run_game(Player& player){

    printf("Вітаємо у ASHEN KINGDOM. Ви в околицях селища \"Спокій\". Це бета версія тому оцініть "
         "можливості цієї версії гри. Гарної гри =)\n\n");
    bool running_game = true;
    int choice = 0;
    while(running_game){

        print_menu(player);
        choice = enter_choice(1, 4);

        switch(choice){

            case 1: {}

            case 2: {}

            case 3: {}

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