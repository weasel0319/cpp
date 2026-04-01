#pragma once
#include "employee.h"

class fulltime : public Employee {
private:
	int salary;
public:
	fulltime(string name, int empNumber, int salary);

	virtual int getPay() const override;
	virtual void showSalary() const override;
	virtual int mytype() const override;
};