#include <iostream>
#include "game.h"

using namespace std;

void boot_hill() {
    clearScreen();
    showStatus();
    printBootHillArt();
    cout << endl;

    if (hour < 6 || hour >= 20) {
        cout << "Холм Бут-Хилл (кладбище)" << endl;
        cout << "Кладбище закрыто до рассвета. Сторож не пускает ночью." << endl;
        cout << "Сейчас ";
        printTime();
        cout << " — ворота на запоре." << endl;
        pauseGame();
        town();
        return;
    }

    cout << "Холм Бут-Хилл (кладбище)" << endl;
    cout << "1. Осмотреть надгробия" << endl;
    cout << "2. Постоять в тишине" << endl;
    cout << "0. Вернуться в город" << endl;
    int choice = readChoice();

    if (choice == 1) {
        if (hasGraveProof) {
            cout << "Вы снова стоите у могилы Тома. Жетон теперь у вас — доказательство не исчезнет." << endl;
        }
        else {
            hasGraveProof = true;
            cout << "На одном надгробии вы читаете: «Здесь лежит старатель, который первым нашёл золото в шахте. И первым туда вернулся»." << endl;
            cout << "У основания камня вы узнаёте шахтёрский жетон Тома и выцветшую дату обвала. Под чужим именем здесь похоронен ваш брат. Вы забираете жетон как доказательство." << endl;
        }
        pauseGame();
        boot_hill();
    }
    else if (choice == 2) {
        addTime(1);
        cout << "Вы стоите в тишине. Где-то вдалеке кричит ворон, и на душе становится спокойнее." << endl;
        pauseGame();
        boot_hill();
    }
    else if (choice == 0) {
        town();
    }
    else {
        cout << "Такого варианта нет. Введите 1, 2 или 0." << endl;
        pauseGame();
        boot_hill();
    }
}
