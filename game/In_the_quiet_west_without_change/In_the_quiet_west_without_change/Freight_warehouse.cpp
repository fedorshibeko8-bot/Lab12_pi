#include <iostream>
#include "game.h"

using namespace std;

void freight_warehouse() {
    clearScreen();
    showStatus();

    if (hour < 8 || hour >= 18) {
        cout << "Грузовой склад" << endl;
        cout << "Склад закрыт. Бригадир Гарри работает с 08:00 до 18:00." << endl;
        cout << "Сейчас ";
        printTime();
        cout << " — смена окончена." << endl;
        pauseGame();
        town();
        return;
    }

    cout << "Грузовой склад" << endl;
    cout << "1. Наняться на разгрузку — 2 цента" << endl;
    cout << "2. Поговорить с бригадиром" << endl;
    cout << "0. Выйти в город" << endl;
    int choice = readChoice();

    if (choice == 1) {
        if (workedToday) {
            say("Бригадир Гарри", "На сегодня норма выполнена. Приходите завтра — работа найдётся.");
        }
        else {
            workedToday = true;
            money = money + 2;
            addTime(2);
            say("Бригадир Гарри", "Неплохо поработали! Держите два цента и не надорвитесь.");
        }
        freight_warehouse();
    }
    else if (choice == 2) {
        say("Бригадир Гарри", "Ящики всё идут и идут. Говорят, в банке сейф сломали, вот и везут всякое. А мне что? Я гружу.");
        freight_warehouse();
    }
    else if (choice == 0) {
        town();
    }
    else {
        cout << "Такого варианта нет. Введите 1, 2 или 0." << endl;
        pauseGame();
        freight_warehouse();
    }
}
