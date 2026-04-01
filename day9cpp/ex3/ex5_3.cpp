// 정수 아니면 예외처리, 범위 다르면 예외처리
// 성적 0~100 사이여야함
// 입력 인풋 예외처리
// 예외 인풋 인풋함수 호출부분에 트라이
// 5명의 성적을 입력하는데, 잘못입력되는걸 예외처리
// 정상적으로 들어온 입력에 한해 평균값
#include <iostream>

using namespace std;


int input() {
	int i;
	cout << "학생 성적을 입력하세요: ";
	cin >> i;
	if (i > 100 || i < 0) {
		i = 0;
		throw -1;
	}
	throw i;
}

int main() {
	int score[5], sum = 0, cnt = 0;
	for (int i = 0; i < 5; i++) {
		try {
			input();
		}
		catch (int a) {
			if (a == -1) {
				cout << "점수 입력이 잘못되었습니다.";
				
			}
			else{
				sum += a;
				cnt++;
			}
		}
		catch (...) {
			cout << "입력값이 잘못되었습니다.";
		}

	}	
	cout << (float)sum / cnt;
}