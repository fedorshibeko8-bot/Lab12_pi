#include <iostream>
#include "game.h"

using namespace std;

void bridge() {
    clearScreen();
    showStatus();
    printBridgeArt();
    cout << endl;
    cout << "Старый мост через каньон" << endl;
    cout << "Вы подходите к мосту, но дальше пути нет." << endl;
    if (hour >= 20 || hour < 6) {
        cout << "В темноте через размытый мост не пройти: того и гляди сорвёшься в каньон. Возвращайтесь днём." << endl;
        pauseGame();
        town();
        return;
    }

    cout << "Мост размыло весенним паводком: настил сгнил, перила висят. Говорят, ремонт опять отложили." << endl << endl;
    cout << "1. Осмотреть повреждения" << endl;
    cout << "0. Вернуться в город" << endl;
    int choice = readChoice();

    if (choice == 1) {
        if (sawBridge) {
            cout << "Вы уже осмотрели мост. Старые трещины под паводковым мусором никуда не делись." << endl;
        }
        else {
            sawBridge = true;
            cout << "Вы осматриваете опоры моста. Под свежими следами весеннего паводка видны старые трещины и выбитые камни — следы взрыва. Мост подорвали ещё тогда, двадцать лет назад." << endl;
        }
        pauseGame();
        bridge();
    }
    else if (choice == 0) {
        town();
    }
    else {
        cout << "Такого варианта нет. Введите 1 или 0." << endl;
        pauseGame();
        bridge();
    }
}
