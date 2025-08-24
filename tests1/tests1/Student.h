#pragma once
#ifndef STUDENT_H_
#define STUDENT_H_

class Student
{
public:
	int getMaxNum();
	double getAvg();
	void setKorScore(int kor);
	void setEngScore(int eng);
	void setMathScore(int math);

	Student(int kor = 40, int eng = 40, int math = 40)
	{
		this->kor = kor;
		this->eng = eng;
		this->math = math;
	}

	int getKorScore();
	int getEngScore();
	int getMathScore();

private:
	int kor;
	int eng;
	int math;
};
#endif 