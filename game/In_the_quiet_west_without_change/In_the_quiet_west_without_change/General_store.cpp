#include <iostream>
#include "game.h"

using namespace std;

void general_store() {
    clearScreen();
    showStatus();

    if (hour < 8 || hour >= 20) {
        cout << "Магазин мистера Олсена" << endl;
        cout << "На двери табличка: «Закрыто. Часы работы: 08:00–20:00»." << endl;
        cout << "Сейчас ";
        printTime();
        cout << " — магазин заперт на ночь." << endl;
        pauseGame();
        town();
        return;
    }

    cout << "Магазин мистера Олсена" << endl;
    cout << "1. Купить фонарь — 4 цента" << endl;
    cout << "2. Купить леденец — 1 цент" << endl;
    cout << "0. Выйти в город" << endl;
    int choice = readChoice();

    if (choice == 1) {
        if (hasLantern) {
            say("Мистер Олсен", "Фонарь у вас уже есть. Берегите его — в шахте без света делать нечего.");
        }
        else if (money < 4) {
            cout << "Мистер Олсен: Фонарь стоит 4 цента, а у вас " << money << " ц. Не хватает " << (4 - money) << " ц." << endl;
            pauseGame();
        }
        else {
            money = money - 4;
            hasLantern = true;
            say("Мистер Олсен", "Отличный выбор. Фонарь надёжный, с запасом масла. Светит даже в самой глубокой шахте.");
        }
        general_store();
    }
    else if (choice == 2) {
        if (money < 1) {
            say("Мистер Олсен", "Леденец стоит 1 цент, а у вас пусто. Приходите с деньгами.");
        }
        else {
            money = money - 1;
            say("Мистер Олсен", "Леденец ваш. Только зубы берегите.");
        }
        general_store();
    }
    else if (choice == 0) {
        town();
    }
    else {
        cout << "Такого варианта нет. Введите 1, 2 или 0." << endl;
        pauseGame();
        general_store();
    }
}
