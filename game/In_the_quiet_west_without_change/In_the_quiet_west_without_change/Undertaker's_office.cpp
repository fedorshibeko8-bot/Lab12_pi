#include <iostream>
#include "game.h"

using namespace std;

void undertakers_office() {
    clearScreen();
    showStatus();

    if (hour < 8 || hour >= 18) {
        cout << "Контора гробовщика" << endl;
        cout << "Контора закрыта. Мистер Стоун ушёл на вызов." << endl;
        cout << "Он работает с 08:00 до 18:00, а сейчас ";
        printTime();
        cout << "." << endl;
        pauseGame();
        town();
        return;
    }

    cout << "Контора гробовщика" << endl;
    cout << "1. Поговорить с гробовщиком" << endl;
    cout << "2. Осмотреть гробы" << endl;
    cout << "0. Выйти в город" << endl;
    int choice = readChoice();

    if (choice == 1) {
        if (heardUndertaker) {
            say("Гробовщик Стоун", "Я уже сказал: твой брат похоронен на Бут-Хилл под чужим именем. Спроси пастора — он записал настоящее.");
        }
        else {
            heardUndertaker = true;
            say("Гробовщик Стоун", "Спешите? У меня как раз есть свободный экземпляр. Шучу. А если о прошлом... Двадцать лет назад я хоронил старателей с обвала. Грей велел не писать настоящих имён. Твоего брата Тома я похоронил на Бут-Хилл под чужим именем. Спроси пастора, он знает больше.");
        }
        undertakers_office();
    }
    else if (choice == 2) {
        say("Гробовщик Стоун", "Все гробы — ручной работы. Добавлю бархатную подушку бесплатно. Только выбирайте не спеша.");
        undertakers_office();
    }
    else if (choice == 0) {
        town();
    }
    else {
        cout << "Такого варианта нет. Введите 1, 2 или 0." << endl;
        pauseGame();
        undertakers_office();
    }
}
