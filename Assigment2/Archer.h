#pragma once
#include <iostream>
#include <string>
#include "Player.h"

using namespace std;

class Archer : public Player {
public:
	Archer(string nickname) : Player(nickname) {
		job_name = "궁수";
		level = 1;
		HP = 100;
		MP = 100;
		power = 20;
		defence = 10;
		accuracy = 70;
		speed = 20;
		cout << "궁수로 전직하였습니다." << endl;
	}
	void attack();
	void attack(Monster* monster);
}; 
