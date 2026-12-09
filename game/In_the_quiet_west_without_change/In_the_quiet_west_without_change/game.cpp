#include <iostream>
#include <string>
#include "game.h"

using namespace std;

int Doctors_office = 0;
int Abandoded_mine = 0;
int Bandit_hideout = 0;
int Blacksmith = 0;
int StableCorral = 0;
int Freight_warehouse = 0;
int town0 = 0;
int a = 0;
int saloon0 = 0;
string hname = "a";

void clearScreen() {
    cout << "\033[2J\033[H" << flush;
}

void say(const string& who, const string& text) {
    cout << who << ": " << text << endl;
    cin.get();
}

void Italic(string text) {
    cout << "\x1B[3m" << text << "\x1B[0m";
}