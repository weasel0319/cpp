#ifndef _CIRCLE_H_
#define _CIRCLE_H_

#include <iostream>
#include "shape.h"

using namespace std;

class Circle : public Shape {
private:
	int radius;

public:
	Circle();
	Circle(int);
	Circle(double);
	~Circle();
	//virtual void show()override;
	int get();
	void set(int);
	virtual int getArea() override;
	//bool isSame(Circle);
	Circle operator+(const Circle&);
	bool operator==(const Circle&);
	void operator+=(const Circle&);
	friend ostream& operator<<(ostream& op1, const Circle& op2);
};

#endif