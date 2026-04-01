//st2 키보드 입력 받아 앞에거 플러스 입력받은거 출력
#include <iostream>
using namespace std;


int main() {
	string string_value("Hello");
	cout << string_value << endl;

	string_value = "World!";
	cout << string_value << endl;

	string string_value2;
	cin >> string_value2;

	cout << string_value + string_value2;


	return 0;
}
