#pragma once
#include <iostream>
#include <string>
#include "Player.h"
using namespace std;

class Thief : public Player {
public:
	Thief(string nickname) : Player(nickname) {
		job_name = "도적";
		level = 1;
		HP = 100;
		MP = 100;
		power = 20;
		defence = 10;
		accuracy = 80;
		speed = 30;
		cout << "도적로 전직하였습니다." << endl;
	}
	void attack();
	void attack(Monster* monster);
};