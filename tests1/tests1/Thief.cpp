#include "Thief.h"

Thief::Thief(string nickname) :Player(nickname)
{
	Thief::speed = 80;
	Thief::job_name = "도적";
}
void Thief::attack()
{
	cout << "*수리검을 던졌다!" << endl;
}