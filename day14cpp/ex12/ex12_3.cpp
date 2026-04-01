//리스트 객체 인트 초기화시켜서 원소 순차적 조회 앞뒤 빼기 사이즈 확인 엠티 확인
#include <iostream>
#include <list>
using namespace std;

int main() {
	list<int> mylist;

	mylist.push_back(2);
	mylist.push_back(21);
	mylist.push_back(15);

	mylist.push_front(42);
	mylist.push_front(13);
	
	cout << "기본값\n";
	for (auto a : mylist) {
		cout << a << '\n';
	}
	cout << "삭제 후\n";

	mylist.pop_back();
	mylist.pop_front();
	for (auto a : mylist) {
		cout << a << '\n';
	}

	cout << "리스트 사이즈 : " << mylist.size() << '\n';

	cout << "empty 확인: " << boolalpha << mylist.empty() << '\n';

}