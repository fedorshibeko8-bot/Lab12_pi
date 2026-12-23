#include <iostream>
#include "game.h"

using namespace std;

void stable_corral() {
    clearScreen();
    showStatus();

    if (hour < 6 || hour >= 22) {
        cout << "Конюшня и загон" << endl;
        cout << "Конюшня закрыта. Конюх Джек спит." << endl;
        cout << "Он принимает с 06:00 до 22:00, а сейчас ";
        printTime();
        cout << "." << endl;
        pauseGame();
        town();
        return;
    }

    cout << "Конюшня и загон" << endl;
    cout << "1. Поговорить с конюхом" << endl;
    cout << "2. Взять лошадь напрокат — 2 цента" << endl;
    cout << "3. Купить лошадь — 5 центов" << endl;
    cout << "0. Выйти в город" << endl;
    int choice = readChoice();

    if (choice == 1) {
        if (blacksmithUnlocked) {
            say("Конюх Джек", "Лошади у меня смирные, только одна беда — мост размыло. Прогулки теперь только до поворота. А подковать лошадь — к Биллу в кузницу, он на главной улице.");
        }
        else {
            blacksmithUnlocked = true;
            say("Конюх Джек", "Лошади у меня смирные, только одна беда — мост размыло. Прогулки теперь только до поворота. Купишь лошадь — отведи её к кузнецу Биллу, пусть подкуёт. Кузница на главной улице, я тебе покажу.");
        }
        stable_corral();
    }
    else if (choice == 2) {
        if (money < 2) {
            cout << "Конюх Джек: Лошадь стоит 2 цента, а у вас " << money << " ц. Не хватает " << (2 - money) << " ц." << endl;
            pauseGame();
        }
        else {
            money = money - 2;
            addTime(2);
            say("Конюх Джек", "Держи поводья. Через два часа вернёшься — как раз проголодаешься.");
        }
        stable_corral();
    }
    else if (choice == 3) {
        if (hasHorse) {
            say("Конюх Джек", "У вас уже есть лошадь. Двух не прокормите.");
        }
        else if (money < 5) {
            cout << "Конюх Джек: Лошадь стоит 5 центов, а у вас " << money << " ц. Не хватает " << (5 - money) << " ц." << endl;
            pauseGame();
        }
        else {
            money = money - 5;
            hasHorse = true;
            blacksmithUnlocked = true;
            say("Конюх Джек", "Хорошая лошадь. Теперь она ваша. В кузнице её подкуют, если что. Кузнец Билл — на главной улице.");
        }
        stable_corral();
    }
    else if (choice == 0) {
        town();
    }
    else {
        cout << "Такого варианта нет. Введите 1, 2, 3 или 0." << endl;
        pauseGame();
        stable_corral();
    }
}
