#include <iostream>
using namespace std;

int main() {
	int w = 3;
	while (w--) {
		int num = 21, max, n =31, i, flag = 0;
		while (num > 20) {
			cout << "1~20 숫자를 입력하세요(프로그램 종료: 0): ";
			cin >> num;
			if (num == 0) {
				flag = 1;
				break;
			}
			else if (num < 0) {
				num = 1;
			}
		}
		if (flag) {
			break;
		}

		cout << "최대 값을 입력하세요: ";
		cin >> max;
		if (max > 10000 || max < 0) {
			max = 10000;
		}
		while (n > 30) {
			cout << "증가하는 배수를 입력하세요(2~30): ";
			cin >> n;
			if (n < 2) {
				n = 2;
			}
		}
		i = num;
		while (max > i) {
			i *= n;
		}

		cout << "입력 숫자: " << num << ", 최대 값: " << max << ", 증가 배수: " << n << ", 마지막 곱: " << i / n << '\n';

	}
}