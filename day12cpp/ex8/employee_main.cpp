#include <iostream>
#include <string>

#include "employeemanager.h"
using namespace std;

int EmployeeManager::empcnt = 0;
 //기존을 부모, 정규직 비정규직을 위한 클래스를 자식으로, 함수 재정의를 위해 부모
int main(void)
{
	EmployeeManager em;
	em.addEmployee();
	em.showEmployee();
	/*while (1) {
		
	}*/
	// 사원 객체 생성
	/*
	Employee* emp[] = {
		new nonregular("이제훈", 20000, 20, 20),
		new fulltime("이영희", 10001, 950),
		new nonregular("홍길동", 20002, 30, 25),
		new fulltime("김민기", 10003, 780),
		new fulltime("정현진", 10005, 650)
	};

	// 이번 달에 지불해야 할 급여의 정보
	for (int i = 0; i< 5; i++)
		emp[i]->showSalary();

	// 이번 달에 지불해야 할 급여의 총합
	int totalSalary = 0;
	for (int i = 0; i < 5; i++)
		totalSalary += emp[i]->getPay();

	cout << "급여 총합 : " << totalSalary << endl;
	*/
	return 0;
}
