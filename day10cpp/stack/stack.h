#ifndef _STACK_H_
#define _STACK_H_
#include <iostream>
using namespace std;

template <class T>
class stack {
private:
	T* arr;
	int len ,sizet;

public:
	stack();
	stack(const stack& ref);
	stack(int);
	~stack();
	void push(T);
	bool pop(T&);
	bool isEmpty();
	T top();
	bool isFull();
	int size();

};

template <class T>
stack<T>::stack() {
	arr = new T[10];
	len = 0;
	sizet = 10;
	cout << "크기 10 스택 생성\n";
}
template <class T>
stack<T>::stack(const stack<T>& ref) {
	arr = new T[ref.sizet];
	len = ref.len;
	sizet = ref.sizet;
	for (int i = 0; i < sizet; i++)
		arr[i] = ref.arr[i];
}
template <class T>
stack<T>::stack(int a) {
	arr = new T[a];
	len = 0;
	sizet = a;
	cout << "크기 " << a << " 스택 생성\n";
}
template <class T>
stack<T>::~stack() {
	
	delete[] arr;
	arr = nullptr;

}
template <class T>
void stack<T>::push(T a) {
	if (size() == sizet) {
		printf("사이즈 초과");
	}
	else {
		arr[len++] = a;
	}
}
template <class T>
bool stack<T>::pop(T& a) {
	if (isEmpty()) {
		return 0;
	}
	else {
		a = top();
		len--;
		return 1;
	}
}
template <class T>
bool stack<T>::isEmpty() {
	if (len == 0) {
		return 1;
	}
	else {
		return 0;
	}
}
template <class T>
bool stack<T>::isFull() {
	if (size() == sizet) {
		return 1;
	}
	else {
		return 0;
	}
}
template <class T>
T stack<T>::top() {
	if (len != 0) {
		return arr[len - 1];
	}
	else {
		return 0;
	}
}
template <class T>
int stack<T>::size() {
	return len;
}

#endif