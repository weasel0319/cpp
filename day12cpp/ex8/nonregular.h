#pragma once
#include "employee.h"


class nonregular : public Employee {
private:
	int wage;
	int workDay;
public:
	nonregular(string name, int empNumber, int wage, int workDay);

	virtual int getPay() const override;
	virtual void showSalary() const override;
	virtual int mytype() const override;
};