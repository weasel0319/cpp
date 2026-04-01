#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
// 생성자로 초기화해서 벡터에 넣어서 3개를 반지름 순으로 정렬
class Circle {
	int radius;
public:
	Circle(int a) : radius(a) {}
	int get() const{
		return radius;
	}

	bool operator==(const Circle& a) const {
		return radius == a.get();
	}

};

bool compare(const Circle& lc, const Circle& rc) {
	return lc.get() < rc.get();
}


int main() {
	vector<Circle> Cvec;
	Circle c1(5), c2(2), c3(10), c4(10);
	Cvec.push_back(c1);
	Cvec.push_back(c2);
	Cvec.push_back(c3);



	sort(Cvec.begin(), Cvec.end(),compare);

	for (int i = 0; i < 3; i++) {
		cout << Cvec[i].get() << '\n';
	}


	//찾기
	//vector<Circle>::iterator 
	bool it = binary_search(Cvec.begin(), Cvec.end(), Circle(3), compare);
	if (it) {
		cout << "찾음";
	}
	else {
		cout << "없음";
	}



	//정렬 
	/*vector<int> vec = { 7,6,3,5,4,1,2,0,8 };

	sort(vec.begin(), vec.end());

	for (auto a : vec) {
		cout << a << ' ';
	}
	cout << '\n';
	sort(vec.begin(), vec.end(), greater<int>());
	for (auto a : vec) {
		cout << a << ' ';
	}*/
}