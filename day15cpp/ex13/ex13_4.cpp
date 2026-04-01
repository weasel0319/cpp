#include <functional>
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void function_pointer(int input) {
	cout << "함수 포인터 대상 함수 : " << input << endl;
}
struct functor {
	void operator()(char functor_prefix) {
		cout << "함자 : " << functor_prefix << endl;
	}
};
class class_object {
public:
	class_object(string init_string) : class_object_name(init_string) {}
	void std_function_call_member(string contents) {
		cout << "클래스 멤버 함수 객체화 (" << class_object_name << ") : " << contents << endl;
	}
private:
	string class_object_name;
};

int main() {
	/*class_object class_obj("호출 객체를 가지고 있는 클래스");
	functor functor_obj;
	function<void(int)> func_pointer = function_pointer;
	function<void(functor&, char)> functor_func = &functor::operator();
	function<void(double)> lambda_func =
		[](double input) { cout << "람다 함수 : " << input << endl; };
	function<void(class_object&, string)> member_func =
		&class_object::std_function_call_member;
	func_pointer(10);
	functor_func(functor_obj, 'A');
	lambda_func(0xa8);
	member_func(class_obj, "출력");
	return 0;*/

	/*int a = 10, b = 20;
	[](int& x, int& y) { int t; t = x; x = y; y = t; } (a, b);
	cout << a << ", " << b << endl;
	int sum;
	int arr[] = { 1, 2, 3, 4 };
	[&sum](int* arr, int n) { for (int i = 0; i < n; i++) sum += arr[i]; }(arr, 4);
	for (int i = 0; i < 4; i++) cout << arr[i];
	auto swap = [](int& x, int& y) { int t; t = x; x = y; y = t; };
	swap(a, b);
	cout << a << ", " << b << endl;*/

	// vector v의 원소 중 x와 y 사이에 있는 원소 찾기
	vector<int> v{ 1,2,3,4,5 };
	int x = 2;
	int y = 4;
	auto result = find_if(begin(v), end(v), [=](int i) { return i > x && i < y; });
	// 벡터 내의 각 요소 출력
	for_each(begin(v), end(v), [](int n) { cout << n << " "; });
	// vect2 생성
	vector<int> vect2;
	vect2.resize(v.size());
	// vector v의 요소를 제곱하여 vect2 에 저장
	transform(begin(v), end(v), begin(vect2), [](int n) { return n * n; });
	cout << "Squared Data : " << endl;
	for_each(begin(vect2), end(vect2), [](int n) {cout << n << " "; });
}