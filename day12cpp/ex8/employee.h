#ifndef _EMPLOYEE_H
#define _EMPLOYEE_H

#include <iostream>
#include <string>
#include <vector>
#include <memory>
using namespace std;

// 매니저 사원 정보 입력 급여정보 출력 각 급여 형태대로 급여 정보를 클래스별로 따로 계산한 값 출력
class Employee
{
protected:
	string name;		
	int empNumber;	
public:
	virtual int getPay() const = 0;				// 함수가 const라는 선언 함수 내부에서 변경 및 수정 작업이 없다고 명시적으로 표현
	virtual void showSalary() const = 0;
	virtual int mytype() const = 0;
};
#endif