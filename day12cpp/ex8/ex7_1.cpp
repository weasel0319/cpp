#include <iostream>
using namespace std;
//class Adder {
//protected:
//	int add(int a, int b) { return a + b; }
//};
//class Subtractor {
//protected:
//	int sub(int a, int b) { return a - b; }
//};
//
//class Calculator : public Adder, public Subtractor {
//public:
//	int calc(char op, int a, int b);
//};
//
//int Calculator::calc(char op, int a, int b) {
//	int result;
//
//	switch (op) {
//	case '+':
//		result = add(a, b);
//		break;
//	case '-':
//		result = sub(a, b);
//		break;
//	}
//	return result;
//}
class BaseIO {
public:
    int mode;
};
class In : virtual public BaseIO {
public:
    int readPos;
};
class Out : virtual public BaseIO {
public:
    int writePos;
};
class InOut : public In, public Out {
public:
    bool safe;
};
int main() {
	
    InOut io;

    io.safe = true;
    io.readPos = 10;
    io.writePos = 20;
    io.mode = 20
    
    
    /*Calculator C;
	cout << C.calc('+', 3, 4) << '\n' << C.calc('-', 20, 5);*/
}