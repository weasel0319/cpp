#include "square.h"

Square::Square() :Shape("Square") {
	cout << "Square 생성자 함수" << '\n';
	width = 1;
	height = 1;
	//name = "Square";
}
Square::Square(int a1, int b1) :Shape("Square") {
	width = a1;
	height = b1;
	//name = "Square";
}
Square::~Square() {

}
int Square::getWidth() {
	return width;
}
int Square::getHeight() {
	return height;
}
void Square::set(int a1, int b1) {
	width = a1;
	height = b1;
}
int Square::getArea() {
	return width * height;
}
bool Square::isSame(Square S) {
	if (width == S.getWidth() && height == S.getHeight()) {
		return 1;
	}
	else {
		return 0;
	}
}
//void Square::show() {
//	cout << "show 함수 : " << '\n';
//}
ostream& operator<<(ostream& op1, const Square& op2) {
	op1 << "width: " << op2.width << " height: " << op2.height;
	return op1;
}