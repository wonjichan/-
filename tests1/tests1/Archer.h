#pragma once
#include "Player.h"
class Archer : public Player
{
public:
	Archer(string nick);
	void attack() override; 
};
