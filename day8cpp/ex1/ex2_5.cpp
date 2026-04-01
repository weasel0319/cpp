#include <iostream>
#include <limits>
#include <iomanip>
using namespace std;

int main() {
	/*cout << 9.87654321f << endl;
	cout << 987654.321f << endl;
	cout << 9876543.21f << endl;
	cout << 0.00000987654321f << endl;
	cout << 0.00000000000987654321f << endl;

	return 0;*/
	float float_value = 9.87654321f;
	double double_value = 9.87654321987654321;
	long double long_double_value = 9.87654321987654321l;

	cout << "float : " << sizeof(float) << " bytes" << endl;
	cout << "float_value : " <<
		setprecision(numeric_limits<float>::digits10 + 1) <<
		float_value << endl << endl;;




}