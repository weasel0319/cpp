#include "stack.h"

stack::stack() {
	arr = new int[10];
	len = 0;
	sizet = 10;
	cout << "크기 10 스택 생성\n";
}
stack::stack(const stack &ref) {
	arr = new int[ref.sizet];
	len = ref.len;
	sizet = ref.sizet;
	for (int i = 0; i < sizet; i++)
		arr[i] = ref.arr[i];
}
stack::stack(int a) {
	arr = new int[a];
	len = 0;
	sizet = a;
	cout << "크기 " << a << " 스택 생성\n";
}
stack::~stack() {
	delete arr;
	arr = nullptr;
}
void stack::push(int a) {
	if (size() == sizet) {
		printf("사이즈 초과");
	}
	else {
		arr[len++] = a;
	}
}
bool stack::pop(int& a) {
	if (isEmpty()) {
		return 0;
	}
	else {
		a = top();
		len--;
		return 1;
	}
}
bool stack::isEmpty() {
	if (len == 0) {
		return 1;
	}
	else {
		return 0;
	}
}
bool stack::isFull() {
	if (size() == sizet) {
		return 1;
	}
	else {
		return 0;
	}
}
int stack::top() {
	if (len != 0) {
		return arr[len - 1];
	}
	else {
		return 0;
	}
}
int stack::size() {
	return len;
}