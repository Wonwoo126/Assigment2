#include "Monster.h"
#include "Player.h"

Monster::Monster(string name) : name(name), HP(10), power(30), defence(10), speed(10) {
	cout << name << " 몬스터가 생성되었습니다." << endl;
}

void Monster::attack(Player* player) {
	int damage = power - player->getDefence();
	if (damage <= 0) {
		damage = 1; // 최소 데미지는 1
	}
	cout << name << "이(가) " << player->getNickname() << "에게 " << damage << "의 피해를 입혔습니다." << endl;
	if (!player->setHP(player->getHP() - damage)) {
		cout << player->getNickname() << "이(가) 쓰러졌습니다. " << name << "의 승리입니다!" << endl;
	} else {
		cout << player->getNickname() << "의 남은 HP: " << player->getHP() << endl;
	}
}

string Monster::getName() {return name;}
int Monster::getHP() { return HP; }
int Monster::getPower() { return power; }
int Monster::getDefence() { return defence; }
int Monster::getSpeed() { return speed; }

void Monster::setName(string name) { this->name = name; }
bool Monster::setHP(int HP) {
	if (HP < 0) return false;
	this->HP = HP;
	return true;
}
void Monster::setPower(int power) { this->power = power; }
void Monster::setDefence(int defence) { this->defence = defence; }
void Monster::setSpeed(int speed) { this->speed = speed; }
