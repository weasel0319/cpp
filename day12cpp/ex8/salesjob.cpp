#include "salesjob.h"

salesjob::salesjob(string name, int empNumber, int bassPay, int extrasale)
{
	this->name = name;
	this->empNumber = empNumber;
	this->bassPay = bassPay;
	this->extraPay = extrasale/10;
}

int salesjob::getPay() const
{
	return bassPay + extraPay;
}

void salesjob::showSalary() const
{
	cout << "영업직 사원 ";
	cout << " name : " << name;
	cout << " 사번 : " << empNumber;
	cout << " 기본금+판매수당 : " << bassPay << " + " << extraPay << " = " << getPay() << endl << endl;
}

int salesjob::mytype() const {
	return 2;
}