#pragma once

template <typename Type1, typename Type2>
class data_package {
public:
	data_package(Type1 first, Type2 second) : first(first), second(second) {}
	void print_out_element() {
		cout << "첫 번째 요소: " << first <<
			", 두 번째 요소: " << second << endl;
	}
private:
	Type1 first;
	Type2 second;
};
