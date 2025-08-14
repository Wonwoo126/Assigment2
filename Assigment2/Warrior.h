#pragma once
#include <iostream>
#include <string>
#include "Player.h"

using namespace std;

class Warrior : public Player {
public:
	Warrior(string nickname) : Player(nickname) {
		job_name = "전사";
		level = 1;
		HP = 100;
		MP = 100;
		power = 20;
		defence = 20;
		accuracy = 90;
		speed = 10;
		cout << "전사로 전직하였습니다." << endl;
	}
	void attack();
	void attack(Monster* monster);
};