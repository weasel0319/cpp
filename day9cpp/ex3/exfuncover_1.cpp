#include <iostream>
using namespace std;

int sum(int a, int b, int c) {
	return a + b + c;
}

double sum(double a, double b) {
	return a + b;
}

int sum(int a, int b) {
	return a + b;
}
//double sum(int a, int b) {
//	return (double)(a + b);
//}
int big(int a, int b) {
	if (a > b) return a;
	else return b;
}
int big(int a[], int size) {
	int max = a[0];
	for (int i = 1; i < size; i++) {
		if (a[i] > max) max = a[i];
	}
	return max;
}
int GetMin(int a, int b) {
	if (a > b) return b;
	else return a;
}
double GetMin(double a, double b) {
	if (a > b) return b;
	else return a;
}
char GetMin(char a, char b) {
	if (a > b) return b;
	else return a;
}
string GetMin(string a, string b) {
	if (a > b) return b;
	else return a;
}
int GetMin(int a[], int b) {
	int min = a[0];
	for (int i = 1; i < b; i++) {
		if (a[i] < min) min = a[i];
	}
	return min;
}

int main() {
	//cout << sum(1, 2, 3) << '\n';
	//cout << sum(1.3, 2.5) << '\n';
	//cout << sum(1, 3) << '\n';
	int a, b;
	cout << "두개의 정수를 입력하세요 : ";
	cin >> a >> b;
	cout << "최소값은 " << GetMin(a, b) << "입니다.\n";
	double c, d;
	cout << "두개의 실수를 입력하세요 : ";
	cin >> c >> d;
	cout << "최소값은 " << GetMin(c, d) << "입니다.\n";
	char e, f;
	cout << "두개의 문자를 입력하세요 : ";
	cin >> e >> f;
	cout << "최소값은 " << GetMin(e, f) << "입니다.\n";
	string s1, s2;
	cout << "두개의 문자열을 입력하세요 : ";
	cin >> s1 >> s2;
	cout << "최소값은 " << GetMin(s1, s2) << "입니다.\n";
	int arr[] = { 2, 19, 34, 387, 1, 45, 78, 45, 11, 29 };
	cout << "배열의 원소 : ";
	for (int i = 0; i < 10; i++)
		cout << arr[i] << " ";
	cout << "\n최소값은 " << GetMin(arr, 10) << "입니다.\n";
	

	return 0;
}