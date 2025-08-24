#include "Archer.h"

Archer::Archer(string nick):Player(nick)
{
	Archer::accuracy = 80; 
	Archer::job_name = "±Ã¼ö";
}
void Archer::attack()
{
	cout << "* È°À» ½î¾Ò´Ù!." << endl; 
}
