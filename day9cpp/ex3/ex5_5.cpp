#include <iostream>
#include <cstdlib>
using namespace std;
int* ptr;
void myterminate() {
	cout << "myterminate called" << endl;

	delete[] ptr;
	ptr = nullptr;

	exit(-1);
}

int main() {
	set_terminate(myterminate);
	int input_size;
	cout << "숫자를 입력하세요: ";
	cin >> input_size;
	ptr = new int[input_size];

	throw 1;

	delete[] ptr;
	ptr = nullptr;

	return 0;
}