#include "Player.h"
#include "Warrior.h"
#include "Magician.h"
#include "Thief.h"
#include "Archer.h"

int main()
{
	Player* player[4];
	for (int i = 0; i < 4; i++)
	{
		player[i] = nullptr; 
	}
	string nickname; 
	cout << "*닉네임을 입력해주세요: "; 
	cin >> nickname; 
	cout << "<전직 시스템>" << endl;
	cout << nickname << "님, 환영합니다!" << endl; 
	int job_num = 0; 
	cout << "*원하시는 직업을 선택해주세요" << endl; 
	cout << "1.전사 2.마법사 3.도적 4.궁수" << endl;
	cin >> job_num;
	switch (job_num)
	{
	case 1:
		player[0] = new Warrior(nickname); 
		player[0]->attack(); 
		player[0]->printPlayerStatus(); 
		break;
	case 2:
		player[1] = new Magician(nickname); 
		player[1]->attack();
		player[1]->printPlayerStatus();
		break;
	case 3:
		player[2] = new Thief(nickname); 
		player[2]->attack();
		player[2]->printPlayerStatus();
		break;
	case 4:
		player[3] = new Archer(nickname); 
		player[3]->attack();
		player[3]->printPlayerStatus();
		break;
	default:
		cout << "다시 입력해주세요" << endl; 
		break;
	}
	for (int i = 0; i < 4; i++)
	{
		delete player[i]; 
	}
	return 0;
}