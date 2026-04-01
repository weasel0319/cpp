#pragma once
#include "salesjob.h"
#include "nonregular.h"
#include "fulltime.h"
#include "employee.h"

class EmployeeManager {
	int n, empNumber, salary, workDay, wage, basePay, extraPay;
	int fullsum, nonsum, salessum;
	static int empcnt;
	string name;
	//Employee* emp[50];

	vector<shared_ptr<Employee>> empv;

public:
	void addEmployee();
	void showEmployee();
};