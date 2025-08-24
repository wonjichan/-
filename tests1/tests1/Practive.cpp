#include <iostream>
#include <string>
using namespace std; 

class Player
{
public:
	virtual void attack() {} //무기를 휘두른다 
	Player(string nick) : nickname(nick){}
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
	bool setHP(int HP);
	bool setMP(int MP);
	void setPower(int power);
	void setDefence(int defence);
	void setAccuracy(int accuracy);
	void setSpeed(int speed);
protected:
	string job_name, nickname; 
	int level,HP, MP, power, defence,speed,accuracy; 
};
class Warrior : public Player
{
public:
	Warrior(string nick) :Player(nick) {}
	void attack() override
	{

	}

};
class Magician : public Player
{
public:
	Magician(string nick) :Player(nick) {}
	void attack() override
	{

	}
};
class Thief : public Player
{
public:
	Thief(string nick) :Player(nick) {}
	void attack() override
	{

	}
};
class Archer : public Player
{
public:
	Archer(string nick) :Player(nick) {}
	void attack() override
	{

	}
};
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
	cout << "JobName: " << job_name << endl; 
}
string Player::getNickname()
{
	cout << "Nickname: " << nickname << endl; 
}
void Player::setNickname(string nickname)
{
	this->nickname = nickname;
}
bool Player::setHP(int HP)
{
	this->HP = HP;
}
bool Player::setMP(int MP)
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
int main()
{
	Player* player[4]; 
	return 0; 
}
