#pragma once
#include <string>

using namespace std;

// Функции локаций.
void abandoned_mine();
void bandit_hideout();
void bank();
void blacksmith();
void boot_hill();
void bridge();
void church();
void doctors_office();
void freight_warehouse();
void general_store();
void hotel();
void newspaper_office();
void saloon();
void sheriffs_office_and_jail();
void stable_corral();
void telegraph_post_office();
void train_station();
void town();
void undertakers_office();
void water_tower();
void well_water_pump();
void opening();

// Функции финала и концовок.
void final_scene();
void leave_confirm();

// Общие функции.
void clearScreen();
void Italic(string text);
void say(string who, string text);
int readChoice();
void pauseGame();
void showStatus();
void showInventory();
void printTime();
void addTime(int h);
void exitGame();

// ASCII-иллюстрации (только печать, без пауз).
void printHellGateArt();
void printTitleArt();
void printStationArt();
void printTownArt();
void printBankArt();
void printSaloonArt();
void printSlotArt();
void printBridgeArt();
void printBootHillArt();
void printMineArt();
void printChurchArt();
int countEvidence();
bool allEvidence();

// Состояние игры.
extern int money;
extern int day;
extern int hour;
extern bool hasLantern;
extern bool hasSheriffPermit;
extern bool workedToday;
extern bool mineSearched;
extern bool campSearched;
extern bool hasHorse;
extern int debt;
extern bool horseShoed;
extern bool hasBrotherBook;
extern bool hasMineMap;
extern bool hasGrayLedger;
extern bool hasGraveProof;
extern bool heardDoctor;
extern bool heardUndertaker;
extern bool heardPastor;
extern bool heardBlacksmith;
extern bool sawTower;
extern bool tastedWater;
extern bool sawBridge;
extern bool crowKnows;
extern bool samSent;
extern bool peteKnows;
extern bool stationTalked;
extern bool stableUnlocked;
extern bool churchUnlocked;
extern bool sheriffUnlocked;
extern bool pressUnlocked;
extern bool blacksmithUnlocked;
extern bool bridgeUnlocked;
extern bool mineUnlocked;
