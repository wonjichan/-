#pragma once
#ifndef PLAYER_H
#define PLAYER_H
#include <iostream>
#include <string>
using namespace std;

class Player
{
public:
	virtual void attack(); //무기를 휘두른다 
	Player(string nickname);
	void printPlayerStatus();

	string getJobName();
	string getNickname();
	int getLevel() { return level; }
	int getHP() { return HP; }
	int getMP() { return MP; }
	int getPower() { return power; }
	int getDefence() { return defence; }
	int getAccuracy() { return accuracy; }
	int getSpeed() { return speed; }

	void setNickname(string nickname);
	void setHP(int HP);
	void setMP(int MP);
	void setPower(int power);
	void setDefence(int defence);
	void setAccuracy(int accuracy);
	void setSpeed(int speed);
protected:
	string job_name, nickname;
	int level, HP, MP, power, defence, speed, accuracy;
};

#endif PLAYER_H