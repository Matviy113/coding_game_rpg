#include <iostream>
#include "menu_ui.h"
#include "new_game.h"
#include "game.h"
using namespace std;

int main(){

    int choice = 0;
    bool running = true;

    while(running){

        print_menu();
        choice = enter_choice(1, 4);

        switch(choice){

            case 1:{
                break;
            }

            case 2:{
                cout << "Ви точно впевнені, що хочете почати нову гру? (y/n)\n > ";
                if(!enter_y_or_no()) break;
                Player new_player = enter_data();
                run_game(new_player);
                break;
            }

            case 3:{
                break;
            }

            case 4:{
                cout << "Вихід\n";
                return 0;
            }

            default:{ 
                cout << "Невідома помилка, завершення програми.\n";
                return 0;
            }
        }
    }

    return 0;
}