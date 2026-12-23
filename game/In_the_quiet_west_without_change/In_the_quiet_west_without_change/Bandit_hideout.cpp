#include <iostream>
#include "game.h"

using namespace std;

void bandit_hideout() {
    clearScreen();
    showStatus();

    if (!hasSheriffPermit) {
        cout << "Логово бандитов" << endl;
        cout << "Тропа к логову петляет между скал. Шериф Пит не разрешает соваться туда без сопровождения." << endl;
        cout << "Сначала поговорите с шерифом в его офисе." << endl;
        pauseGame();
        town();
        return;
    }

    if (hour < 6 || hour >= 20) {
        cout << "Логово бандитов" << endl;
        cout << "С значком помощника шерифа вы подходите к тропе, но ночью бандиты выставляют часовых. Идти туда сейчас — самоубийство." << endl;
        cout << "Вернитесь днём (с 06:00 до 20:00). Сейчас ";
        printTime();
        cout << "." << endl;
        pauseGame();
        town();
        return;
    }

    cout << "Логово бандитов" << endl;
    cout << "1. Осмотреть лагерь" << endl;
    cout << "0. Вернуться в город" << endl;
    int choice = readChoice();

    if (choice == 1) {
        if (campSearched) {
            cout << "В лагере больше ничего не осталось." << endl;
            pauseGame();
        }
        else {
            campSearched = true;
            hasGrayLedger = true;
            money = money + 4;
            addTime(1);
            cout << "Логово бандитов встречает вас тишиной. Костёр давно прогорел, у пещеры ни души — только старые следы да ящики с бумагами." << endl;
            cout << "Под перевёрнутым ящиком вы находите кошель с 4 центами." << endl;
            cout << "Рядом лежит бухгалтерская ведомость с подписью Грея: в ней расписаны долги горожан и старателей, а напротив имени Тома стоит пометка «виновен» — без суда и подписи. Похоже, бандитов здесь не было — только подставные бумаги." << endl;
            pauseGame();
        }
        bandit_hideout();
    }
    else if (choice == 0) {
        town();
    }
    else {
        cout << "Такого варианта нет. Введите 1 или 0." << endl;
        pauseGame();
        bandit_hideout();
    }
}
