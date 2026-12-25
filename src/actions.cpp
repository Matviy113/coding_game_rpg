#include "actions.h"
#include "new_game.h"
#include "menu_ui.h"
#include "locations.h"
#include <iostream> 

void looking_among_crossroads(Player &p){
    std::cout << "Ви бачите табличку на невеличкому пагорбі, на якій написано: \"Наліво - Кам'яний хребет";
    std::cout << " | Прямо - Селище \"Спокій\" | Направо - Озеро\"\n";
    std::cout << "Схоже більше нічого цікавого тут немає.\n";
}
void looking_among_rock_mount(Player &p){
    std::cout << "Ви стоїте пере кам'яною горою, в яку йде, закутаний темрявою, вхід. \"Чи варто туди йти?\"";
    std::cout << ", - запитуєте ви себе.\n";
    std::cout << "Ви помічаєте, що навколо свіжі сліди. Вони невеличкі, схожі на дитячі, але ведуть у печеру.\n";
}
void looking_among_village(Player &p){
    std::cout << "Ви перед ратушею невеличкого селища \"Спокій\". Наче невеличке, а таке галасне.\n";
    std::cout << "Чому б вам не озирнутися по різним лавкам?\n";
}
void looking_among_old_village(Player &p){
    std::cout << "Серед руїн та згорілих хатинок проноситься невеличкий туман, а температура значно нижча ніж в інших околицях.\n";
    std::cout << "Що б це могло значити?\n";
}
void looking_among_lake(Player &p){
    std::cout << "Затишне озерце де часто бувають рибалки. Саме така думка виникає коли бачиш його. І вона цілком правдива.\n";
    std::cout << "Незважаючи на невеликі розміри водойми, в її центрі красується невеличкий острівець, на якому так і кортить полежати";
    std::cout << "\nі просто ні про що не думати.\n";
}
void looking_among_pinewood(Player &p){
    std::cout << "Сосновий ліс, по якому бігає усіляка живність, від кролів до кабанів, але кажуть, що і вовки трапляються.\n";
}
void (*outskirts_of_rest[6])(Player &p) = {
    looking_among_crossroads, looking_among_rock_mount,
    looking_among_village, looking_among_old_village, 
    looking_among_lake, looking_among_pinewood
};
void down_water(Player &p){
    std::cout << "Ви заходите все глибше і глибше.....\nВи померли...\nНавіщо було таке робити....\n";
    p.hp = 0;
}

                            

void actions_on_locations(Player &p){

    int choice = 0;
    while(true){

        if(p.hp <= 0) return;
    
        Location loc = locations[p.location_id];
        for(int i = 0; i < loc.actions_count; i++){
            std::cout << "  " << (i + 1) << " - " << loc.actions[i].title << "\n";
        }

        int back_opt = loc.actions_count + 1;
        std::cout << "  " << back_opt << " - Назад\n";

        int choice = enter_choice(1, back_opt);
        if(choice == back_opt){
            return;
        }
        loc.actions[choice-1].execute(p);

    }

}