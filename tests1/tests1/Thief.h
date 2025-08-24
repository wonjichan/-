#pragma once
#include "Player.h"
class Thief : public Player
{
public:
	Thief(string nick);
	void attack() override;
};