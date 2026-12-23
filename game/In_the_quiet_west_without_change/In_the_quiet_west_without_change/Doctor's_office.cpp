#include <iostream>
#include "game.h"

using namespace std;

void doctors_office() {
    clearScreen();
    showStatus();

    if (hour < 8 || hour >= 20) {
        cout << "Кабинет доктора Уайта" << endl;
        cout << "Кабинет закрыт. Доктор Уайт принимает с 08:00 до 20:00." << endl;
        cout << "Сейчас ";
        printTime();
        cout << " — доктор спит." << endl;
        pauseGame();
        town();
        return;
    }

    cout << "Кабинет доктора Уайта" << endl;
    cout << "1. Пройти осмотр — 1 цент" << endl;
    cout << "2. Расспросить о прошлом" << endl;
    cout << "0. Выйти в город" << endl;
    int choice = readChoice();

    if (choice == 1) {
        if (money < 1) {
            cout << "Доктор Уайт: Осмотр стоит 1 цент, а у вас " << money << " ц. Придётся подождать." << endl;
            pauseGame();
        }
        else {
            money = money - 1;
            addTime(1);
            say("Доктор Уайт", "Так-с... Пульс ровный, глаза ясные, только пыль в лёгких. Пейте воду с колонки, ешьте горячее — и проживёте ещё сто лет.");
        }
        doctors_office();
    }
    else if (choice == 2) {
        if (heardDoctor) {
            say("Доктор Уайт", "Я всё сказал: тогда это была не лихорадка, а взрыв. Простите, что я подписал ту ложь.");
        }
        else {
            heardDoctor = true;
            say("Доктор Уайт", "Городок тихий, но если о прошлом... Двадцать лет назад я лечил старателей с ожогами и дымом в лёгких. А в бумагах по приказу Грея написал «лихорадка». Я не горжусь этим.");
        }
        doctors_office();
    }
    else if (choice == 0) {
        town();
    }
    else {
        cout << "Такого варианта нет. Введите 1, 2 или 0." << endl;
        pauseGame();
        doctors_office();
    }
}
