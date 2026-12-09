#include <iostream>
#include <windows.h>
#include "game.h"
#include <string>
#include <cstdlib>   
#include <ctime>     


using namespace std;
void barman() {
	int choice;
	while (true) {
		say("Бармен", "Приветствую вас в салуне! Что желаете заказать?");
		cout << "1. Виски" << endl;
		cout << "2. Пиво" << endl;
		cout << "3. Отойти от барной стойки" << endl;
		cin >> choice;
		switch (choice) {
		case 1:
			say("Бармен", "Вот ваш виски. Наслаждайтесь!");
			break;
		case 2:
			say("Бармен", "Вот ваше пиво. Приятного аппетита!");
			break;
		case 3:
			saloon();
			return;
		default:
			say("Бармен", "Извините, я не понимаю ваш выбор.");
			break;
		}
	}
}

void liberty_bell_game();

void liberty_bell() {
	int choice;
	while (true) {
		cout << "1. Сыграть (стоимость: 1 ¢)" << endl;
		cout << "2. Отойти от автомата" << endl;
		cin >> choice;
		switch (choice) {
		case 1:
			liberty_bell_game();
			break;
		case 2:
			saloon();
			return;
		default:
			cout << "Неверный выбор. Попробуйте ещё раз." << endl;
			break;
		}
	}
}

void liberty_bell_game() {
	const char* symbols[] = { "♣", "♦", "♥", "♠" };
	int result[3];
	srand(time(NULL));
	for (int i = 0; i < 3; i++) {
		result[i] = rand() % 4;
		cout << symbols[result[i]] << " ";
	}
	cout << endl;

	if (result[0] == result[1] && result[1] == result[2]) {
		cout << "Вы выиграли 5 центов." << endl;
	}
	else if (result[0] == result[1] || result[0] == result[2] || result[1] == result[2]) {
		cout << "Вы выиграли 3 цента." << endl;
	}
}

void saloon() {
	if (saloon0 == 0) {
		cout << "Вы вошли в салун. За стойкой стоит бармен. Справа находится игровой автомат Liberty Bell, известный как «однорукий бандит»." << endl;
		saloon0 = 1;
	}
	cout << "1. Подойти к барной стойке" << endl;
	cout << "2. Подойти к автомату Liberty Bell" << endl;
	cout << "3. Выйти из салуна" << endl;
	cin >> a;
	switch (a) {
	case 1:
		barman();
		break;
	case 2:
		liberty_bell();
		break;
	case 3:
		saloon0 = 0;
		town();
		break;
	}
}