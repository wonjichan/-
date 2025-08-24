#pragma once
#include "Player.h"
class Warrior : public Player
{
public:
	Warrior(string nick);
	void attack() override;
};