// 추가 및 겟 에어리어 등 1 서클 2 사각 3 삼각

#include "shape.h"
#include "circle.h"
#include "square.h"
#include "triangle.h"
class ShapeManager {
private:
	Shape* sPtr[50];
	string st[50];
	int radius, width, height, base, n;
public:
	~ShapeManager();
	void addShape();
	void showArea() const;
};