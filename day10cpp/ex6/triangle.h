#pragma once
#include "shape.h"
class Triangle :public Shape {
private:
	int base = 1;
	int height = 1;
public:
	Triangle();
	Triangle(int, int);
	~Triangle();
	virtual int getArea() override;
	friend ostream& operator<<(ostream& op1, const Triangle& op2);
};