#include "Magician.h"
#include "Monster.h"

void Magician::attack()
{
	cout << "마법 공격" << endl;
}

void Magician::attack(Monster* monster)
{
	int damage = power - monster->getDefence();
	if (damage <= 0) {
		damage = 1; // 최소 데미지는 1
	}
	cout << nickname << "이(가) " << monster->getName() << "에게 " << damage << "의 피해를 입혔습니다." << endl;
	if (!monster->setHP(monster->getHP() - damage)) {
		cout << monster->getName() << "이(가) 쓰러졌습니다. " << nickname << "의 승리입니다!" << endl;
	} else {
		cout << monster->getName() << "의 남은 HP: " << monster->getHP() << endl;
	}
}