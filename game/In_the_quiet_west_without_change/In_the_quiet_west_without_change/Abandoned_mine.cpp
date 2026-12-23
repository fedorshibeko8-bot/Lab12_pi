#include <iostream>
#include "game.h"

using namespace std;

void abandoned_mine() {
    clearScreen();
    showStatus();
    printMineArt();
    cout << endl;

    if (!hasLantern) {
        cout << "Заброшенная шахта" << endl;
        cout << "Вы подходите к заколоченному входу. Внутри — кромешная тьма, и оттуда тянет холодом." << endl;
        cout << "Без фонаря соваться внутрь — верная смерть. Фонарь продаётся в магазине мистера Олсена." << endl;
        pauseGame();
        town();
        return;
    }

    cout << "Заброшенная шахта" << endl;
    cout << "1. Осмотреть старый забой" << endl;
    cout << "0. Вернуться в город" << endl;
    int choice = readChoice();

    if (choice == 1) {
        if (mineSearched) {
            cout << "Вы уже обыскали старый забой. Здесь больше ничего нет, только пыль и тишина." << endl;
            pauseGame();
        }
        else {
            mineSearched = true;
            hasMineMap = true;
            money = money + 3;
            addTime(1);
            cout << "Вы зажигаете фонарь и шагаете в заброшенную шахту. Балки скрипят, под сапогами хрустит щебень." << endl;
            cout << "В дальнем забое, под старым брезентом, вы находите жестяную банку. Внутри — 3 цента." << endl;
            cout << "Рядом лежит свёрнутый в трубку журнал горного мастера с картой выработок и пометками о закладке пороха накануне обвала. Вы забираете его с собой." << endl;
            pauseGame();
        }
        abandoned_mine();
    }
    else if (choice == 0) {
        town();
    }
    else {
        cout << "Такого варианта нет. Введите 1 или 0." << endl;
        pauseGame();
        abandoned_mine();
    }
}
