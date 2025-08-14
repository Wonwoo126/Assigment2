#include <iostream>
#include "player.h"
#include "warrior.h"
#include "magician.h"
#include "thief.h"
#include "archer.h"
#include "monster.h"

using namespace std;

// 메인 함수
int main() {
    string jobs[] = { "전사", "마법사", "도적", "궁수" };
    int job_choice = 0;
    string nickname;

    Player* player = nullptr;

    cout << "* 닉네임을 입력해주세요: ";
    cin >> nickname;

    cout << "<전직 시스템>" << endl;
    cout << nickname << "님, 환영합니다!" << endl;
    cout << "* 원하시는 직업을 선택해주세요." << endl;

    for (int i = 0; i < 4; i++) {
        cout << (i + 1) << ". " << jobs[i] << endl;
    }

    cout << "선택: ";
    cin >> job_choice;

    switch (job_choice) {
    case 1:
        player = new Warrior(nickname);
        break;
    case 2:
        player = new Magician(nickname);
        break;
    case 3:
        player = new Thief(nickname);
        break;
    case 4:
        player = new Archer(nickname);
        break;
    default:
        cout << "잘못된 입력입니다." << endl;
        return 1;
    }

	Monster monster("몬스터");

    while (1)
    {
        cout << "------------------------------------" << endl;
        cout << "* 공격을 시작합니다." << endl;
        cout << "1. 공격" << endl;
        cout << "2. 상태 확인" << endl;
        cout << "3. 종료" << endl;
        cout << "선택: ";
        int choice;
        cin >> choice;
        system("cls");
        if (choice == 1) {
            player->attack(&monster);
            player->printPlayerStatus();
            monster.attack(player);
        } else if (choice == 2) {
            player->printPlayerStatus();
        } else if (choice == 3) {
            cout << "게임을 종료합니다." << endl;
            break;
        } else {
            cout << "잘못된 입력입니다. 다시 시도해주세요." << endl;
		}
    }
    //player->attack(&monster);
    //player->printPlayerStatus();

    delete player;

    return 0;
}