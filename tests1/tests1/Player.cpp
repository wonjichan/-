#include "Player.h"
Player::Player(string nickname)
{
	this->nickname = nickname; 
	job_name = "여행자"; 
	level = 1; 
	HP = 50; 
	MP = 50; 
	defence = 30; 
	accuracy = 50; 
	speed = 50; 
	power = 30; 
}
void Player::attack()
{
	cout << "기본공격 한다!" << endl;
}
void Player::printPlayerStatus()
{
	cout << "------------------------------------" << endl;
	cout << "* 현재 능력치" << endl;
	cout << "닉네임: " << nickname << endl;
	cout << "Lv. " << level << endl;
	cout << "HP: " << HP << endl;
	cout << "MP: " << MP << endl;
	cout << "공격력: " << power << endl;
	cout << "방어력: " << defence << endl;
	cout << "정확도: " << accuracy << endl;
	cout << "속도: " << speed << endl;
	cout << "------------------------------------" << endl;
}
string Player::getJobName()
{
	return job_name;
}
string Player::getNickname()
{
	return nickname; 
}
void Player::setNickname(string nickname)
{
	this->nickname = nickname;
}
void Player::setHP(int HP)
{
	this->HP = HP;
}
void Player::setMP(int MP)
{
	this->MP = MP;
}
void Player::setPower(int power)
{
	this->power = power;
}
void Player::setDefence(int defence)
{
	this->defence = defence;
}
void Player::setAccuracy(int accuracy)
{
	this->accuracy = accuracy;
}
void Player::setSpeed(int speed)
{
	this->speed = speed;
}
