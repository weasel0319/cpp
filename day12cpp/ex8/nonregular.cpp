#include "nonregular.h"

nonregular::nonregular(string name, int empNumber, int wage, int workDay)
{
	this->name = name;
	this->empNumber = empNumber;
	this->wage = wage;
	this->workDay = workDay;
}

int nonregular::getPay() const
{
	return wage * workDay;
}

void nonregular::showSalary() const
{
	cout << "임시직 사원 ";
	cout << "name : " << name;
	cout << " 사번 : " << empNumber;
	cout << " 월 급여(일급*일수) : " << getPay() << endl << endl;
}
int nonregular::mytype() const {
	return 1;
}