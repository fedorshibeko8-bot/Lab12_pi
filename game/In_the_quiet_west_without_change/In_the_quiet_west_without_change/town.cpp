#include "game.h"
#include <iostream>
#include <string>
using namespace std;

void town() {
    if (crowKnows && samSent && peteKnows) {
        final_scene();
        return;
    }

    clearScreen();
    showStatus();
    cout << "Главная улица Тихого Запада. Пыль, деревянные тротуары и притихшие дома. Где-то играет расстроенное пианино." << endl << endl;
    cout << "Тихий Запад — куда пойдём?" << endl;

    int n = 0;
    n++; cout << "  " << n << ". Железнодорожная станция" << endl;
    if (stationTalked) {
        n++; cout << "  " << n << ". Салун «Liberty Bell»" << endl;
        n++; cout << "  " << n << ". Отель «Тихий приют»" << endl;
        n++; cout << "  " << n << ". Магазин мистера Олсена" << endl;
        n++; cout << "  " << n << ". Банк" << endl;
        n++; cout << "  " << n << ". Кабинет доктора Уайта" << endl;
        n++; cout << "  " << n << ". Грузовой склад" << endl;
        n++; cout << "  " << n << ". Колонка-насос" << endl;
    }
    if (pressUnlocked) {
        n++; cout << "  " << n << ". Редакция газеты «Тихий Запад»" << endl;
        n++; cout << "  " << n << ". Телеграф" << endl;
        n++; cout << "  " << n << ". Водонапорная башня" << endl;
    }
    if (stableUnlocked) {
        n++; cout << "  " << n << ". Конюшня и загон" << endl;
    }
    if (churchUnlocked) {
        n++; cout << "  " << n << ". Церковь" << endl;
    }
    if (sheriffUnlocked) {
        n++; cout << "  " << n << ". Офис шерифа и тюрьма" << endl;
    }
    if (blacksmithUnlocked) {
        n++; cout << "  " << n << ". Кузница" << endl;
    }
    if (heardPastor) {
        n++; cout << "  " << n << ". Контора гробовщика" << endl;
        n++; cout << "  " << n << ". Холм Бут-Хилл (кладбище)" << endl;
    }
    if (bridgeUnlocked) {
        n++; cout << "  " << n << ". Старый мост" << endl;
    }
    if (mineUnlocked) {
        n++; cout << "  " << n << ". Заброшенная шахта" << endl;
    }
    if (hasSheriffPermit) {
        n++; cout << "  " << n << ". Логово бандитов" << endl;
    }
    cout << "  и. Сумка героя" << endl;
    cout << "  в. Выход из игры" << endl;
    int choice = readChoice();

    int m = 0;
    m++; if (choice == m) { train_station(); return; }
    if (stationTalked) {
        m++; if (choice == m) { saloon(); return; }
        m++; if (choice == m) { hotel(); return; }
        m++; if (choice == m) { general_store(); return; }
        m++; if (choice == m) { bank(); return; }
        m++; if (choice == m) { doctors_office(); return; }
        m++; if (choice == m) { freight_warehouse(); return; }
        m++; if (choice == m) { well_water_pump(); return; }
    }
    if (pressUnlocked) {
        m++; if (choice == m) { newspaper_office(); return; }
        m++; if (choice == m) { telegraph_post_office(); return; }
        m++; if (choice == m) { water_tower(); return; }
    }
    if (stableUnlocked) {
        m++; if (choice == m) { stable_corral(); return; }
    }
    if (churchUnlocked) {
        m++; if (choice == m) { church(); return; }
    }
    if (sheriffUnlocked) {
        m++; if (choice == m) { sheriffs_office_and_jail(); return; }
    }
    if (blacksmithUnlocked) {
        m++; if (choice == m) { blacksmith(); return; }
    }
    if (heardPastor) {
        m++; if (choice == m) { undertakers_office(); return; }
        m++; if (choice == m) { boot_hill(); return; }
    }
    if (bridgeUnlocked) {
        m++; if (choice == m) { bridge(); return; }
    }
    if (mineUnlocked) {
        m++; if (choice == m) { abandoned_mine(); return; }
    }
    if (hasSheriffPermit) {
        m++; if (choice == m) { bandit_hideout(); return; }
    }

    cout << "Такого варианта нет. Введите число от 1 до " << n << " (и — сумка, в — выход)." << endl;
    pauseGame();
    town();
}
