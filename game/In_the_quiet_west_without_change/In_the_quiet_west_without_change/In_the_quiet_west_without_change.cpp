#include <iostream>
#include <windows.h>
#include <cstdlib>
#include <ctime>
#include "game.h"

using namespace std;


int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    srand((unsigned)time(NULL));
    opening();

    return 0;
}
