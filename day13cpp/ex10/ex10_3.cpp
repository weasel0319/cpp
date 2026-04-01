#include <iostream>
#include <string>
using namespace std;
#include "data.h"

int main() {
	data_package<int, double> template_inst1(5, 10.5);
	data_package template_inst2("¹®ÀÚ¿­", 10);

	template_inst1.print_out_element();
	template_inst2.print_out_element();
}
// 