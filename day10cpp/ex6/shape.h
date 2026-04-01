#ifndef _SHAPE_H_
#define _SHAPE_H_
#include <iostream>
using namespace std;

class Shape {
private:
	//std::string name = "";
public:
	Shape();
	Shape(string n);
	~Shape();
	//virtual void show();
	virtual int getArea() = 0;
	static int totalCount;
	static void showCount();
};

#endif