#include "game.h"
#include <iostream>
using namespace std;

void town() {
	cout << "1. Салун" << endl;
	cout << "2. Железнодорожная станция" << endl;
	cout << "3. Офис шерифа" << endl;
	cout << "4. Водонапорная башня" << endl;
	cout<<"5. Колодец на центральной площади"<<endl;
	cin >> a;
	switch (a) {
	case 1:
		saloon();
		break;
	case 2:
		train_station();
		break;
	case 3:
		sheriffs_office_and_jail();
		break;
	case 4:
		water_tower();
		break;
	case 5:
		well_water_pump();
		break;
	}
}
