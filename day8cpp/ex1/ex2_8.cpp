#include <iostream>
using namespace std;

int main() {
	int N, w = 0;
	cout << "배열의 전체 크기: ";
	cin >> N;

	int* fibo = new int[N];
	//while () {

	// 이 안에서 돌면서 50 이내인지 확인하면 깔끔함
	//}



	if (N < 51) {
		for (int i = 0; i < N; i++) { 
			if (i < 2) fibo[i] = 1;
			else {
				fibo[i] = fibo[i - 2] + fibo[i - 1];
			}
		}

		cout << "몇번째 숫자마다 출력: ";
		cin >> w;

		for (int i = 1; i < N; i++) {// i에 입력값을 넣고 증감에서 입력값으로 반복하면 줄이기 가능
			if ((i % w) == w - 1) cout << fibo[i] << ' ';
		}
		
		delete[] fibo;
		fibo = nullptr;
	}

}











// string으로 이름 주소, 5명의 주소록 관리 이름이 ...이면 빠져나옴 사람 수 입력 후 시작

//int main() {
//	int cnt, n = 0;
//	cout << "인원수: ";
//	cin >> cnt;
//
//	string* name = new string[cnt];
//	string* addr = new string[cnt];
//	
//	for (int i = 0; i < cnt; i++) {
//		cout << "이름: ";
//		cin >> name[i];
//		if (name[i] == "...") break;
//		cout << "주소: ";
//		cin >> addr[i];
//		n++;
//	}
//	for (int i = 0; i < n; i++) {
//		cout << i + 1 << "번 이름: " << name[i] << " 주소: " << addr[i] << '\n';
//	}
//
//	delete[] name;
//	delete[] addr;
//	//습관적으로 붙여야함
//	name = nullptr;
//	addr = nullptr;
//
//	cout << name << endl;
//	return 0;
//}






//int main() {
//	int* pt_int_array_value = new int[5];
//
//	for (int i = 0; i < 5; i++) {
//		pt_int_array_value[i] = i;
//	}
//
//	for (int i = 0; i < 5; i++) {
//		cout << pt_int_array_value[i] << endl;
//	}
//
//	delete[] pt_int_array_value;
//
//	return 0;
//}