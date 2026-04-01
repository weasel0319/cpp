//멀티 키 안댐 동명이인 없음
//키 이름 밸류 c c++ qt
// 구조체로 c c++ qt
// 학생이름 입력ㅂ ㅏㄷ기
// 시험점수 평균점수 없으면 없다고
#include <iostream>
#include <map>
using namespace std;
struct SCORE {
	int c;
	int cplus;
	int qt;
};
int main() {
	map<string, SCORE> st;
	string name;
	cin >> name;

	st.insert(make_pair("kim", SCORE{10, 20, 30}));
	st.insert(make_pair("park", SCORE{ 15, 25, 35 }));
	st.insert(make_pair("lee", SCORE{ 20, 30, 40 }));
	st.insert(make_pair("na", SCORE{ 25, 35, 45 }));
	st.insert(make_pair("zi", SCORE{ 30, 40, 50 }));

	//cout << "map 크기: " << st.size() << endl;


	auto it = st.find(name);
	if (it != st.end()) {
		double aver = (it->second.c + it->second.cplus + it->second.qt) / 3.0;
		cout << name << " c점수: " << it->second.c << " c++점수: " << it->second.cplus << " qt점수: " << it->second.qt << " 평균 점수: " << aver << endl;
	}
	else {
		cout << name << "은 저장 X" << endl;
	}
	cout << endl;

}