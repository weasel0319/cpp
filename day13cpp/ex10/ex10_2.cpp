#include <iostream>
using namespace std;

template <class T>
T add(T ary[], int n) {
	T sum = 0;
	for (int i = 0; i < n; i++) {
		sum += ary[i];
	}
	return sum;
}

int main() {
	int ary1[10] = { 1,2,3,4,5,6,7,8,9,10 };
	double ary2[10] = { 1.1,2.2,3.3,4.4,5.5,6.6,7.7,8.8,9.9,10.1 };
	float ary3[3] = { 1.4, 2.3, 6.9 };

	cout << add(ary1, 10) << '\n';
	cout << add(ary2, 10) << '\n';
	cout << add(ary3, 3) << '\n';


}