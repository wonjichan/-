#include "Warrior.h"

Warrior::Warrior(string nickname) : Player(nickname)
{
	Warrior::HP = 80;
	Warrior::job_name = "Àü»ç";
}
void Warrior::attack()
{
	cout << "* °ËÀ» ÈÖµÑ·¶´Ù!" << endl;
}