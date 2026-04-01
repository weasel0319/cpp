#include <iostream>
using namespace std;

void sum_int(int operand1, int operand2) {
	const int var11 = 10;
	const int var12 = operand1 + 10;
	const int var13 = operand2 + operand1;
	constexpr int var14 = 20;

	constexpr int var15 = var14 + 15;
	constexpr int var15 = var11;
}