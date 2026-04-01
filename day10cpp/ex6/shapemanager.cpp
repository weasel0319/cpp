#include "shapemanager.h"

void ShapeManager::addShape() {
	

	if (Shape::totalCount < 50) {
		
		cout << "도형 너비 프로그램" << '\n';
		cout << "1. 원 / 2. 사각형 / 3. 삼각형" << '\n';
		cout << "입력: ";
		cin >> n;

		switch (n) {
		case 1:
			cout << "원 선택, 반지름 입력: ";
			cin >> radius;
			st[Shape::totalCount] = "Circle";
			sPtr[Shape::totalCount-1] = new Circle(radius);
			
			break;
		case 2:
			cout << "사각형 선택, 가로 세로 입력: ";
			cin >> width >> height;
			st[Shape::totalCount] = "Square";
			sPtr[Shape::totalCount-1] = new Square(width, height);
			break;
		case 3:
			cout << "삼각형 선택, 밑변 높이 입력: ";
			cin >> base >> height;
			st[Shape::totalCount] = "Triangle";
			sPtr[Shape::totalCount-1] = new Triangle(base, height);
			break;
		default:
			cout << "다른 값을 입력했습니다\n";
		}
	}
	else {
		cout << "도형 최대 제한 50개 도달" << '\n';
	}
	
}
void ShapeManager::showArea() const {
	for (int i = 0; i < Shape::totalCount; i++) {
		cout << i + 1 << "번 도형: " << st[i] << " area: " << sPtr[i]->getArea() << '\n';
	}
}

ShapeManager::~ShapeManager() {
	for (int i = 0; i < Shape::totalCount; i++) {
		delete sPtr[i];
		sPtr[i] = nullptr;
	}
}