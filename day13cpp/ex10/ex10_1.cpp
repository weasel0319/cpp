#include <iostream>
using namespace std;

template <class T>
void myswap(T& a, T& b) {
	T temp;
	temp = a;
	a = b;
	b = temp;
}


int main() {
	int a = 4, b = 5;
	myswap(a, b);

	double c = 2.4, d = 4.7;
	myswap(c, d);

	string e = "¾Õ", f = "µÚ";
	myswap(e, f);

	cout << "a b: " << a << ' ' << b << '\n';
	cout << "c d: " << c << ' ' << d << '\n';
	cout << "e f: " << e << ' ' << f << '\n';



}