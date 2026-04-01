#ifndef _SQUARE_H_
#define _SQUARE_H_
#include "shape.h"
//가로 세로 나타내는 변수
//get set 필요에 따라
// 면적 구하는 함수, 가로세로가 동일한지 확인하는 함수
class Square : public Shape{
private:
	int width, height;

public:
	Square();
	Square(int, int);
	~Square();
	//virtual void show()override;
	int getWidth();
	int getHeight();
	void set(int, int);
	virtual int getArea() override;
	bool isSame(Square);
	friend ostream& operator<<(ostream& op1, const Square& op2);
};

#endif