#include <iostream>
#include <memory>

using namespace std;

class Base {
public:
	virtual void bar() { std::cout << "Base::bar()\n"; }
	virtual ~Base() { std::cout << "~Base" << std::endl; }
};
class Derived : public Base {
public:
	virtual ~Derived() {
		std::cout << "~Derived\n";
	}
	virtual void bar() override { std::cout << "Derived::bar()\n"; }
};

int main() {
	//unique_ptr<int>
	auto ptr = make_unique<Derived>();
	//auto ptr = new int(10);
	//cout << ptr.get() << endl;
	//ptr->bar();
	shared_ptr<int> ptr1 = make_shared<int>(10);

	cout << *ptr1 << endl;
	cout << ptr1.use_count() << endl;

	auto ptr2 = ptr1;
	cout << *ptr2 << endl;
	cout << ptr2.use_count() << endl;



	//delete ptr;
}