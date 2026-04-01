#include "circle.h"
#include "square.h"
#include "triangle.h"
#include "shapemanager.h"
//클래스 하나 만들기 
int Shape::totalCount = 0;

int main() {
	ShapeManager sm;
	
	while (1) {
		sm.addShape();

		sm.showArea();
		if (Shape::totalCount == 50) {
			break;
		}
	}
	










	/*Circle c;
	cout << c.get() << endl;

	c.set(10);
	cout << c.get() << endl;
	cout << c.getArea() << endl;*/

	//int n[5] = { int(1), int(2), int(3) , int(4), int(5) };


	//Circle cArr[5] = { Circle(1), Circle(2), Circle(3), Circle(4), Circle(5) };
	//for (int i = 0; i < 5; i++) {
	//	//cout << n[i] << '\n';
	//	cout << cArr[i].get() << '\n';
	//}

	//Circle* p;

	//p = cArr;

	//cout << p->get() << endl;
	//cout << (p + 2)->get() << endl;
	//cout << p[4].get() << endl;

	//Circle* ptr = new Circle;

	//ptr->set(100);
	//cout << ptr->getArea() << endl;

	//delete ptr;
	//ptr = nullptr;

	// 입력받은만큼 배열을 동적할당 입력ㅂ닫은 radius 값 할당 및 확인 

	/*int N;
	cin >> N;
	Circle* ptrArr = new Circle[N];

	for (int i = 0; i < N; i++) {
		cout << ptrArr[i].get() << '\n';
	}

	delete[] ptrArr;
	ptrArr = nullptr;*/

	/*Circle* pArr[] = { new Circle, new Circle(2), new Circle(3) };

	for (int i = 0; i < sizeof(pArr)/sizeof(Circle*); i++) {
		cout << (*pArr[i]).get() << '\n';
	}
	for (int i = 0; i < sizeof(pArr) / sizeof(Circle*); i++) {
		delete pArr[i];
		pArr[i] = nullptr;
	}*/


	//반지름을 입력 서클객체 두개 각각 두개의 원에 있는 반지름이 동일한지 아닌지 
	//int N;
	//Circle* Cptr = new Circle[2];

	//for (int i = 0; i < 2; i++) {
	//	cin >> N;
	//	(Cptr + i)->set(N);
	//}
	//if (Cptr->get() == (Cptr + 1)->get()) {
	//	cout << "동일 반지름";
	//}
	//else {
	//	cout << "다른 반지름";
	//}

	// 간단한 강사님 코드
	//int r1, r2;
	//cin >> r1 >> r2;
	//Circle c1(r1), c2(r2);   // 생성자를 통해 초기화
	//if (c1.isSame(c2)) {
	//	cout << "동일\n";
	//}
	//else {
	//	cout << "다름\n";
	//}
	//cout << boolalpha << c1.isSame(c2) << '\n';

	//int width, height;

	//cout << "1. 가로, 세로 입력: ";
	//cin >> width >> height;
	//Square r1(width, height);

	//cout << "2. 가로, 세로 입력: ";
	//cin >> width >> height;
	//Square r2(width, height);

	//cout << boolalpha << r1.isSame(r2);

			// 연산자 오버로딩

	/*Circle c(3);
	Circle c1 = c;
	Circle c2(c);*/
	//
	//c1 = c2;
	//cout << "c1: " << c1.get() << endl;
	//c1 = c + c2;			//반지름의 합
	//cout << "c1: " << c1.get() << endl;

	//if (c1 == c2) {
	//	cout << "same" << '\n';
	//}
	//else {
	//	cout << "not same" << '\n';
	//}

	//c1 += c2;
	//c1.operator+=(c2);
	//cout << "c1: " << c1.get() << endl;

			// 오버라이딩
	//c.show();
	//r.show();
	/*Circle c(5);
	Square r(5, 8);
	Triangle t(4, 6);


	Shape* sPtr[3] = { &c, &r, &t };*/

	/*Shape* sPtr[3] = { new Circle(10), new Square(5,7), new Triangle(3,5) };

	for (int i = 0; i < 3; i++) {
		cout << sPtr[i]->getArea() << '\n';
	}*/



	// friend 함수
	//Circle c(10), c2(20);

	//cout << c << " " << c2 << endl;

	//Square r(5, 7);
	//Triangle t(4, 6);
	//cout << r << '\n' << t << endl;


//Shape::showCount();
//Circle c(10);
//Shape::showCount();
//Triangle t(3, 4);
//Shape::showCount();
//	return 0;
}