#pragma once
#include <iostream>
#include <string>
#include <random>
#include <filesystem>
#include <fstream>
#include "player.h"
using namespace std;

class WordRelay {
	string* st[26];
	string tempa;
	string temp[4000];
	string inputword;
	string outputword;
	int cnt, i, n, a;
	int cntsave[26];
	Player& play;
	char returnalpha;
public:
	WordRelay(Player& ref_player) :play(ref_player) {};
	~WordRelay();
	void startgame();
	void inword();
	int randomnum(int);
	char playgame();
	char playgame(char);
};