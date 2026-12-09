#include <iostream>
#include "game.h"
using namespace std;

void train_station() {
    cout << "Вы вошли на железнодорожную станцию." << endl;
	cout << " 1. Выйти на улицу" << endl;
	cin >> a;
	switch (a) {
	case 1:
		town();
		break;
	}
}
