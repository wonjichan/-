#include "Student.h"

using namespace std; 

int Student::getMaxNum()
{
	if (kor > eng && kor > math) { return kor; }
	else if (eng > kor && eng > math) { return eng; }
	else return math;
}
double Student::getAvg()
{
	return (kor + eng + math) / 3.0;
}
void Student::setKorScore(int kor)
{
	this->kor = kor;
}
void Student::setEngScore(int eng)
{
	this->eng = eng;
}
void Student::setMathScore(int math)
{
	this->math = math;
}
int Student::getKorScore() { return kor; }
int Student::getEngScore() { return eng; }
int Student::getMathScore() { return math; }
