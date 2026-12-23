#include <iostream>
#include <cstdlib>
#include "game.h"

using namespace std;

void liberty_bell_game() {
	const char* symbols[] = { "♣", "♦", "♥", "♠" };
	int result[3];
	for (int i = 0; i < 3; i++) {
		result[i] = rand() % 4;
		cout << symbols[result[i]] << " ";
	}
	cout << endl;

	if (result[0] == result[1] && result[1] == result[2]) {
		money = money + 5;
		cout << "Три одинаковых символа! Вы выиграли 5 центов." << endl;
	}
	else if (result[0] == result[1] || result[0] == result[2] || result[1] == result[2]) {
		money = money + 1;
		cout << "Пара символов. Вы выиграли 1 цент." << endl;
	}
	else {
		cout << "В этот раз без выигрыша. Попробуйте ещё раз." << endl;
	}
}

void liberty_bell() {
	clearScreen();
	showStatus();
	printSlotArt();
	cout << endl;
	cout << "Старый автомат Liberty Bell мигает лампочками. На табличке: «Одно вращение — 1 цент»." << endl;
	cout << "1. Сыграть (1 цент)" << endl;
	cout << "0. Отойти от автомата" << endl;
	int choice = readChoice();

	if (choice == 1) {
		if (money < 1) {
			cout << "У вас нет центов. Автомат благодарит вас за визит и гаснет." << endl;
			pauseGame();
		}
		else {
			money = money - 1;
			liberty_bell_game();
			pauseGame();
		}
		liberty_bell();
	}
	else if (choice == 0) {
		saloon();
	}
	else {
		cout << "Автомат не понимает такой команды. Введите 1 или 0." << endl;
		pauseGame();
		liberty_bell();
	}
}

void barman() {
	clearScreen();
	showStatus();
	cout << "Бармен протирает стакан и кивает вам." << endl;
	cout << "1. Виски — 2 цента" << endl;
	cout << "2. Пиво — 1 цент" << endl;
	cout << "0. Отойти от барной стойки" << endl;
	int choice = readChoice();

	if (choice == 1) {
		if (money < 2) {
			cout << "Бармен: Виски стоит 2 цента, а у тебя всего " << money << " ц. Не хватает " << (2 - money) << " ц." << endl;
			pauseGame();
		}
		else {
			money = money - 2;
			addTime(1);
			say("Бармен", "Вот ваш виски. Наслаждайтесь!");
		}
		barman();
	}
	else if (choice == 2) {
		if (money < 1) {
			cout << "Бармен: Пиво стоит 1 цент, а у тебя пусто. Сначала заработай." << endl;
			pauseGame();
		}
		else {
			money = money - 1;
			addTime(1);
			say("Бармен", "Вот ваше пиво. Приятного аппетита!");
		}
		barman();
	}
	else if (choice == 0) {
		saloon();
	}
	else {
		say("Бармен", "Извините, я не понимаю ваш выбор.");
		barman();
	}
}

void drunkard() {
	clearScreen();
	showStatus();
	cout << "В углу салуна сидит безработный старатель. Перед ним — пустая кружка, на столе — старая шахтёрская каска." << endl << endl;
	cout << "1. Поговорить со старателем" << endl;
	cout << "0. Отойти" << endl;
	int choice = readChoice();

	if (choice == 1) {
		if (mineUnlocked) {
			say("Старатель Мозес", "Шахта за городом, у каньона. Фонарь купи у Олсена — без него там делать нечего. И не пей столько, сколько я.");
		}
		else {
			mineUnlocked = true;
			say("Старатель Мозес", "Ты... брат Тома? Похож. Двадцать лет назад шахта была сердцем города. А потом в неё завезли лишний порох, и в паводок рвануло. Том был там в ту ночь. Грей сказал, что это бандиты, но кто ему поверит? Шахта до сих пор стоит за городом, заколоченная. Хочешь своими глазами увидеть — возьми фонарь у Олсена и ступай к каньону. Только не пей столько, сколько я.");
		}
		drunkard();
	}
	else if (choice == 0) {
		saloon();
	}
	else {
		cout << "Такого варианта нет. Введите 1 или 0." << endl;
		pauseGame();
		drunkard();
	}
}

void saloon() {
	clearScreen();
	showStatus();
	printSaloonArt();
	cout << endl;
	cout << "Вы вошли в салун. За стойкой стоит бармен. Справа находится игровой автомат Liberty Bell, известный как «однорукий бандит»." << endl;
	cout << "В углу за столиком сидит безработный старатель." << endl << endl;
	cout << "Салун «Liberty Bell»" << endl;
	cout << "1. Подойти к барной стойке" << endl;
	cout << "2. Подойти к автомату Liberty Bell" << endl;
	cout << "3. Подойти к безработному старателю" << endl;
	cout << "0. Выйти из салуна" << endl;
	int choice = readChoice();

	if (choice == 1) {
		barman();
	}
	else if (choice == 2) {
		liberty_bell();
	}
	else if (choice == 3) {
		drunkard();
	}
	else if (choice == 0) {
		town();
	}
	else {
		cout << "Такого варианта нет. Введите 1, 2, 3 или 0." << endl;
		pauseGame();
		saloon();
	}
}
