#include <iostream>
#include "Student.h"

using namespace std; 

int main()
{
	Student s1(50, 60);
	Student s2;
	cout << s1.getKorScore() << endl;
	cout << s1.getAvg() << endl;
	cout << s1.getMaxNum() << endl;
	cout << s1.getMathScore() << endl;

	cout << s2.getAvg() << endl;
	return 0;
}
