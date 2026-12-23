#include <iostream>
#include "game.h"

using namespace std;

void well_water_pump() {
    clearScreen();
    showStatus();
    cout << "Чугунная колонка-насос на краю улицы. Рядом — жестяное ведро и старая скамейка." << endl << endl;
    cout << "Колонка-насос" << endl;
    cout << "1. Умыться и напиться" << endl;
    cout << "2. Посидеть на скамейке" << endl;
    cout << "0. Вернуться в город" << endl;
    int choice = readChoice();

    if (choice == 1) {
        addTime(1);
        tastedWater = true;
        cout << "Вы качаете воду. Она холодная и отдаёт железом, но здорово освежает." << endl;
        cout << "Такой же привкус у воды в шахте — будто город и рудник связаны подземным ручьём." << endl;
        pauseGame();
        well_water_pump();
    }
    else if (choice == 2) {
        addTime(1);
        cout << "Вы садитесь на скамейку у колонки. Город будто замер: только пыль шуршит по доскам тротуара." << endl;
        cout << "Вы сидите в тишине и смотрите на опустевшую улицу. Через час пора вставать." << endl;
        pauseGame();
        well_water_pump();
    }
    else if (choice == 0) {
        town();
    }
    else {
        cout << "Такого варианта нет. Введите 1, 2 или 0." << endl;
        pauseGame();
        well_water_pump();
    }
}
