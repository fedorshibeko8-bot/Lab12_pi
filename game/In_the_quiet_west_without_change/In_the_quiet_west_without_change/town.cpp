#include "game.h"
#include <iostream>
using namespace std;

void town() {
	cout << "1. Салун" << endl;
	cout << "2. Железнодорожная станция" << endl;
	cin >> a;
	switch (a) {
	case 1:
		saloon();
		break;
	case 2:
		train_station();
		break;
	}
}
