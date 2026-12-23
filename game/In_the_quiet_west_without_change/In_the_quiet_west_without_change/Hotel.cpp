#include <iostream>
#include "game.h"

using namespace std;

void hotel() {
    clearScreen();
    showStatus();
    printTownArt();
    cout << endl;

    if (hour >= 6 && hour < 18) {
        cout << "Отель «Тихий приют»" << endl;
        cout << "Портье разводит руками: номера готовят к вечеру." << endl;
        cout << "Портье: Приходите после 18:00 — сейчас ";
        printTime();
        cout << ", а уборка ещё не закончена." << endl;
        pauseGame();
        town();
        return;
    }

    cout << "Отель «Тихий приют»" << endl;
    cout << "1. Снять номер до утра — 2 цента" << endl;
    cout << "0. Выйти в город" << endl;
    int choice = readChoice();

    if (choice == 1) {
        if (money < 2) {
            cout << "Портье: Номер стоит 2 цента, а у вас " << money << " ц. Не хватает " << (2 - money) << " ц." << endl;
            pauseGame();
        }
        else {
            money = money - 2;
            cout << "Вы поднимаетесь в номер, снимаете шляпу и засыпаете под скрип половиц." << endl;
            day = day + 1;
            hour = 8;
            workedToday = false;
            pauseGame();
            say("Портье", "Утро. Вы проснулись в 08:00, отдохнувший и голодный.");
            town();
            return;
        }
        hotel();
    }
    else if (choice == 0) {
        town();
    }
    else {
        cout << "Такого варианта нет. Введите 1 или 0." << endl;
        pauseGame();
        hotel();
    }
}
