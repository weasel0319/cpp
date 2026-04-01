#include <iostream>
using namespace std;

void odd(int a) {
	if (a % 2 == 0) {
		cout << a << "는(은) 짝수 입니다.\n";
	}
	else {
		cout << a << "는(은) 홀수 입니다.\n";
	}

}

int main() {
	int n, op;
	cout << "숫자를 입력하세요: ";
	cin >> n;

	odd(n);
	
	cout << "다음 연산을 입력하세요 1)곱하기 2, 2)더하기 15, 3)나누기 2, 4)빼기 5: ";
	cin >> op;

	switch (op) {
	case 1:
		odd(n * 2);
		break;
	case 2:
		odd(n + 15);
		break;
	case 3:
		odd(n / 2);
		break;
	case 4:
		odd(n - 5);
		break;
	default:
		odd(n * 0);
		break;
	}
}