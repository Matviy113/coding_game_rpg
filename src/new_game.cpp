#include <iostream>
#include <cstring>
#include "new_game.h"

using namespace std;

Player enter_data(){

    Player p;

    char buff[200];
    char name[32];
    while(true){
        cout << "Введіть ім'я героя: ";
        cin.getline(buff, 200);
        if(cin.fail()){
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Виникла помилка, спробуйте ще раз.\n";
            continue;
        }
        if(strlen(buff) > 31){
            cout << "Ви ввели задовге ім'я, спробуйте ще раз.\n";
            continue;
        }
        int i = 0; 
        while(buff[i] == ' ' || buff[i] == '\t') i ++;
        if(buff[i] == '\0'){
            cout << "Ви не ввели ім'я, спробуйте ще раз.\n";
            continue;
        }
        while(buff[i] != ' ' && buff[i] != '\t' && buff[i] != '\n' && buff[i] != '\0') i ++;
        while(buff[i] == ' ' || buff[i] == '\t') i ++;
        if(buff[i] != '\0'){
            cout << "Схоже ви ввели декілька слів, введіть буль-ласка ім'я одним словом.\n";
            continue;
        }
        break;
    }
    int id = 0;
    for(int i = 0; buff[i] != '\0'; i ++){
        if(buff[i] == ' ' || buff[i] == '\t') continue;
        name[id++] = buff[i];
    }
    name[id] = '\0';
    
    strcpy(p.name, name);
    return p;

}