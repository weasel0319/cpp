#include <iostream>
#include <vector>

using namespace std;

int main() {
	vector<int> vec;
	int temp;
	//while (1) {
	//	cin >> temp;
	//	if (temp == -1) {
	//		break;
	//	}
	//	vec.push_back(temp);
	//}
	cin >> temp;
	vec[0] = temp;
	cin >> temp;
	vec[1] = temp;
	cin >> temp;
	vec[4] = temp;

	for (vector<int>::iterator it = vec.begin(); it != vec.end(); it++) {
		cout << *it << '\n';
	}
	for (int i = 0; i < vec.size(); i++) {
		cout << vec.at(i) << '\n';
	}
}