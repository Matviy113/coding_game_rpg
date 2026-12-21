#include <iostream>
#include <cstring>
#include "menu_ui.h"
using namespace std;

void print_menu(){

    cout << "==== ASHEN KINGDOM ====\n  *    *           *\n";
    cout << "*  1 - Продовжити  *\n"; 
    cout << " * 2 - Нова гра\n";
    cout << "   3 - Налаштування     *\n";
    cout << "*  4 - Вийти \n *       *    *\n";
    cout << "=======================\n";

}

int enter_choice(int min, int max){

    char buff[200];
    while(true){
        cout << "Ваш вибір: ";
        cin.getline(buff, 200);
        if(cin.fail()){
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Помилка. Введено забагато символів. Спробуйте ще раз.\n";
            continue;
        }

        if(strlen(buff) > 10){
            cout << "Ви ввели завелике число, спробуйте ще раз.\n";
            continue;
        }

        int i = 0;
        
        while(buff[i] == ' ' || buff[i] == '\t') i ++;
        if(buff[i] == '\0'){
            cout << "Ви нічого не ввели. Спробуйте ще раз.\n";
            continue; 
        }

        int choice = 0;
        while(buff[i] <= '9' && buff[i] >= '0'){
            choice = choice * 10 + buff[i] - '0';
            i ++;
        }

        while(buff[i] == ' ' || buff[i] == '\t') i ++;
        if(buff[i] != '\0'){
            cout << "Помилка введення. Спробуйте ще раз.\n";
            continue;
        }

        if(choice <= max && choice >= min) return choice;
        else{
            cout << "Ви повинні ввести число від " << min << " до " << max << ". Спробуйте ще раз.\n";
            continue;
        }
    }

}