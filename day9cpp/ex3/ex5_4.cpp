#include <iostream>
//#include <cassert>
#include <limits>
using namespace std;

int main() {
	unsigned int N, M, re;
	cout << "숫자를 입력: ";
	cin >> N;
	cout << "곱하는 숫자를 입력: ";
	cin >> M;
	try {
		re = N * M;
		if (re > INT_MAX) {
			throw 1;
		}
		cout << N << " * " << M << " = " << re;
	}
	catch (int max) {
		cout << "결과값이 정수형 int의 최대(소)값을 벗어 납니다.";
	}




	return 0;
}

// assert 실습
//void print_number(int* _pt_int) {
//	assert(_pt_int != NULL);
//	cout << *_pt_int << endl;
//}
//
//int main() {
//	int a = 100;
//	int* b = NULL;
//	int* c = NULL;
//
//	b = &a;
//	print_number(b);
//
//	print_number(c);
//
//	return 0;
//}