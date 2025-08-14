#pragma once
#include <iostream>
#include <string>
#include "Player.h"
using namespace std;

class Magician : public Player {
public:
	Magician(string nickname) : Player(nickname) {
		job_name = "마법사";
		level = 1;
		HP = 50;
		MP = 200;
		power = 20;
		defence = 10;
		accuracy = 100;
		speed = 10;
		cout << "마법사로 전직하였습니다." << endl;
	}
	void attack();
	void attack(Monster* monster);
};