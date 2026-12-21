#include <iostream>
#include "menu_ui.h"
using namespace std;

int main(){

    print_menu();
    int choice = 0;
    bool running = true;

    while(running){

        choice = enter_choice(1, 4);

        switch(choice){

            case 1:
            break;
                
            case 2:
            break;

            case 3:
            break;

            case 4:
                cout << "Вихід\n";
            return 0;
            

            default: 
                cout << "Невідома помилка, завершення програми.\n";
            return 0;
            
        }

    }

    return 0;
}