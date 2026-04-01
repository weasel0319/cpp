#include "employeemanager.h"
// 이번에는 각각의 샐러리를 계산해 토탈 합 구하지만 고용 형태별로 토탈 합 구하기

void EmployeeManager::addEmployee() {
	try {
		while (1) {
			if (empcnt == 50) {
				throw 1;
			}
			cout << "직원 급여 관리 프로그램" << '\n';
			cout << "1. 정규직 / 2. 임시직 / 3. 영업직 / 4. 종료" << '\n';
			cout << "입력: ";
			cin >> n;

			switch (n) {
			case 1:
				cout << "정규직 선택\n";
				cout << "이름 입력: ";
				cin >> name;
				cout << "사원 번호 입력: ";
				cin >> empNumber;
				cout << "월 급여 입력: ";
				cin >> salary;
				empcnt++;
				empv.push_back(make_shared<fulltime>(name, empNumber, salary));
				break;
			case 2:
				cout << "임시직 선택";
				cout << "이름 입력: ";
				cin >> name;
				cout << "사원 번호 입력: ";
				cin >> empNumber;
				cout << "총 출근일 입력: ";
				cin >> workDay;
				cout << "일 급여 입력: ";
				cin >> wage;
				empcnt++;
				empv.push_back(make_shared<nonregular>(name, empNumber, workDay, wage));
				break;
			case 3:
				cout << "영업직 선택";
				cout << "이름 입력: ";
				cin >> name;
				cout << "사원 번호 입력: ";
				cin >> empNumber;
				cout << "기본급 입력: ";
				cin >> basePay;
				cout << "판매 실적 입력: ";
				cin >> extraPay;
				empcnt++;
				empv.push_back(make_shared<salesjob>(name, empNumber, basePay, extraPay));
				break;
			case 4:
				throw 'a';
			default:
				cout << "다른 값을 입력했습니다\n";

			}
		}
	}
	catch(int n1){
		cout << "직원 수 제한 50명\n";
	}
	catch (char a) {
		cout << "종료\n";
	}
}
void EmployeeManager::showEmployee() {
	fullsum = nonsum = salessum = 0;
	for (int i = 0; i < empcnt; i++) {
		cout << i + 1 << ". ";
		empv[i]->showSalary();
		
		switch (empv[i]->mytype()) {
		case 0:
			fullsum += empv[i]->getPay();
			break;
		case 1:
			nonsum += empv[i]->getPay();
			break;
		case 2:
			salessum += empv[i]->getPay();
			break;

		}
	}
	cout << "정규직 총합: " << fullsum << " 임시직 총합: " << nonsum << " 영업직 총합: " << salessum << '\n';
}