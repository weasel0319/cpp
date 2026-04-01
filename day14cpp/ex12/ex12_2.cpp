#include <iostream>
#include <vector>
using namespace std;
//위치 어떤원소 입력ㅂ다아 인서트 위치 받아 삭제
int main() {
	vector<string> vec;
	string temp, temp2;
	for (int i = 0; i < 5; i++) {
		cout << "입력: ";
		cin >> temp;
		vec.push_back(temp);
	}
	/*temp = vec[0];
	for (int i = 1; i < 5; i++) {
		if (vec[i] > temp) {
			temp = vec[i];
		}
	}
	cout << temp;*/
	
	int temp1;
	cout << "insert 인덱스 입력: ";
	cin >> temp1;
	cout << "insert 값 입력: ";
	cin >> temp2;

	vec.insert(vec.begin() + temp1, temp2);
	for (int i = 0; i < 5; i++) {
		cout << vec[i] << " ";		
	}
	cout << '\n';
	cout << "erase 인덱스 입력: ";
	cin >> temp1;

	vec.erase(vec.begin() + temp1);
	for (int i = 0; i < 5; i++) {
		cout << vec[i] << " ";
	}
	cout << '\n';
}