#include <iostream>
#include "game.h"

using namespace std;

void telegraph_post_office() {
    clearScreen();
    showStatus();

    if (hour < 8 || hour >= 20) {
        cout << "Телеграф" << endl;
        cout << "Телеграф закрыт. Телеграфист Сэм принимает отправления с 08:00 до 20:00." << endl;
        cout << "Сейчас ";
        printTime();
        cout << " — аппарат Морзе молчит." << endl;
        pauseGame();
        town();
        return;
    }

    cout << "Телеграф" << endl;
    cout << "1. Отправить телеграмму — 1 цент" << endl;
    cout << "2. Спросить о новостях" << endl;
    if (allEvidence()) {
        cout << "3. Показать улики" << endl;
    }
    cout << "0. Выйти в город" << endl;
    int choice = readChoice();

    if (choice == 1) {
        if (money < 1) {
            cout << "Телеграфист Сэм: Отправление стоит 1 цент, а у вас " << money << " ц. Не хватает " << (1 - money) << " ц." << endl;
            pauseGame();
        }
        else {
            money = money - 1;
            addTime(1);
            say("Телеграфист Сэм", "Телеграмма ушла. Куда — не спрашивайте, тайна переписки.");
        }
        telegraph_post_office();
    }
    else if (choice == 2) {
        say("Телеграфист Сэм", "Из Денвера сообщают: поезда задерживаются, инкассатор застрял, а на дорогах неспокойно. В общем, как обычно.");
        telegraph_post_office();
    }
    else if (choice == 3 && allEvidence()) {
        if (samSent) {
            say("Телеграфист Сэм", "Я всё отправил. В Денвере уже знают о Грее. Теперь дело за шерифом и редактором.");
        }
        else {
            samSent = true;
            say("Телеграфист Сэм", "Карта шахты, ведомость, могила... Двадцать лет я боялся, что Грей читает мои депеши. Хватит. Отправляю в Денвер бесплатно, от себя. Пусть там узнают, что здесь случилось. Осталось, чтобы Кроу напечатал статью, а шериф Пит арестовал Грея.");
        }
        telegraph_post_office();
    }
    else if (choice == 0) {
        town();
    }
    else {
        if (allEvidence()) {
            cout << "Такого варианта нет. Введите 1, 2, 3 или 0." << endl;
        }
        else {
            cout << "Такого варианта нет. Введите 1, 2 или 0." << endl;
        }
        pauseGame();
        telegraph_post_office();
    }
}
