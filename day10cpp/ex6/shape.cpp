#include "shape.h"

Shape::Shape() {
	std::cout << "Shape 생성자 함수" << '\n';
	totalCount++;
}

Shape::Shape(string n) {
	std::cout << "Shape 생성자 함수" << '\n';
	//name = n;
	totalCount++;
}

Shape::~Shape() {
	std::cout << "Shape 소멸자 함수" << '\n';
}

//void Shape::show() {
//	std::cout << "Shape show 함수" << '\n';
//}

void Shape::showCount() {
	cout << totalCount << endl;
}