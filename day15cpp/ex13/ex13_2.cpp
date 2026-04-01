#include <iostream>
using namespace std;

double func1() { return 10.0; };
int& func2() { static int i = 100; return i; };
int i;

struct X { double d; };
const X* x = new X();

int main() {
	decltype(func1()) f1;
	int a;
	decltype(func2()) f2 = a;


}
