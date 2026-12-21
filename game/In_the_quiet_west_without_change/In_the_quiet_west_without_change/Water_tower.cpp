#include "game.h"
#include <iostream>
#include <limits>

using namespace std;

// Показывает два варианта и ждёт 1 или 2. Возвращает true, если выбран первый.
static bool askTowerChoice(const string& first, const string& second) {
	int choice;
	while (true) {
		cout << "1. " << first << endl;
		cout << "2. " << second << endl;
		if (cin >> choice && (choice == 1 || choice == 2)) {
			return choice == 1;
		}
		cout << "Неверный выбор. Попробуйте ещё раз." << endl;
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
	}
}

void water_tower() {
	cout << "Ты оказался у водонапорной башни. Это место показалось тебе спокойным: как ни странно, рядом никого не было." << endl;
	cout << "Ты замечаешь старую лестницу, ведущую на самый верх башни. Выглядит она не очень крепкой. Попробуешь забраться наверх?" << endl;

	if (askTowerChoice("Да, полезть наверх", "Нет, уйти")) {
		cout << "Ты поднялся по лестнице уже довольно высоко. Смотреть вниз не стоит, и ты это знаешь. Лестница кажется ненадёжной. Будешь лезть дальше?" << endl;

		if (askTowerChoice("Да, лезть дальше", "Нет, спуститься")) {
			cout << "Не без страха, но ты смог забраться на самый верх башни. Отсюда виден весь городок. Ты чувствуешь прохладный ветерок и слышишь, как поскрипывают доски под ногами." << endl;

			while (askTowerChoice("Остаться подольше", "Уйти")) {
				cout << "..." << endl;
			}
		}

		cout << "Ты осторожно спускаешься вниз." << endl;
	}

	cout << "Ты уходишь от водонапорной башни." << endl;
	town();
}
