#include "circle.h"

Circle::Circle() :Shape("Circle") {
	cout << "Circle 생성자 함수" << '\n';
	radius = 1;
	//name = "Circle";
}

Circle::Circle(int a) :Shape("Circle") {
	radius = a;
	//name = "Circle";
}

Circle::Circle(double b) :Shape("Circle") {
	radius = 1;
	//name = "Circle";
}

Circle::~Circle() {
	//cout << "소멸자\n";
}

int Circle::get() {
	return radius;
}

void Circle::set(int r) {
	radius = r;
}

int Circle::getArea() {
	return radius * radius * 3.14;
}

//bool Circle::isSame(Circle c2) {
//	if (radius == c2.get()) {
//		return 1;
//	}
//	else {
//		return 0;
//	}
//}
//
//void Circle::show() {
//	cout << "show 함수 : " << '\n';
//}

Circle Circle::operator+(const Circle&op2) {
	Circle temp;
	temp.radius = this->radius + op2.radius;
	return temp;
}
bool Circle::operator==(const Circle&op2) {
	if (radius == op2.radius) {
		return 1;
	}
	else {
		return 0;
	}
}
void Circle::operator+=(const Circle& op2) {
	this->radius = this->radius + op2.radius;
	
}

ostream& operator<<(ostream& op1, const Circle& op2) {
	op1 << op2.radius;
	return op1;
}