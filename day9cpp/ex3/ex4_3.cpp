#include <iostream>
#include <stdlib.h>
#include <time.h>
using namespace std;

int main() {
	srand(time(NULL));
	int N = 3;

	while(N--) {
		
		int r = rand() % 3;
		int n;
		cout << "가위바위보 시작(가위: 0, 바위: 1, 보: 2)" << '\n' << "무엇을 내시겠습니까: ";
		cin >> n;
		// 가위 바위 보
		string st[3] = { "가위","바위","보" };

		if (n == r) {
			cout << "당신이 낸 값: " << st[n] << '\n';
			cout << "컴퓨터가 낸 값: " << st[r] << '\n';
			cout << "무승부\n";
		}
		else if (r - n == 1 || r - n == -2) {
			cout << "당신이 낸 값: " << st[n] << '\n';
			cout << "컴퓨터가 낸 값: " << st[r] << '\n';
			cout << "패배\n";
		}
		else {
			cout << "당신이 낸 값: " << st[n] << '\n';
			cout << "컴퓨터가 낸 값: " << st[r] << '\n';
			cout << "승리\n";
		}
		cout << '\n';
		int ox;
		if (N == 0) {
			cout << "다시 하시겠습니까? 다시하기 1 입력:";
			cin >> ox;
			if (ox == 1) {
				N = 3;
			}
		}
	}

}