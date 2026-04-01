#include "fulltime.h"

fulltime::fulltime(string name, int empNumber, int salary) 
{
	this->name = name;
	this->empNumber = empNumber;
	this->salary = salary;
}

int fulltime::getPay() const
{
	return salary;
}

void fulltime::showSalary() const
{
	cout << "정규직 사원 ";
	cout << "name : " << name;
	cout << " 사번 : " << empNumber;
	cout << " 월 급여 : " << getPay() << endl << endl;
}

int fulltime::mytype() const {
	return 0;
}