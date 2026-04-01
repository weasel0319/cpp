#pragma once
#include "employee.h"


class salesjob : public Employee {
private:
	int bassPay;
	int extraPay;
public:
	salesjob(string name, int empNumber, int bassPay, int extraPay);

	virtual int getPay() const override;
	virtual void showSalary() const override;
	virtual int mytype() const override;
};