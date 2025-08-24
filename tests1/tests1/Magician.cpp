#include "Magician.h"

Magician::Magician(string nickname) :Player(nickname)
{
	Magician::MP = 80;
	Magician::job_name = "마법사";
}
void Magician::attack()
{
	cout << "* 마법을 시전한다!" << endl;
}