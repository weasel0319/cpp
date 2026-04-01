#include <iostream>
using namespace std;
struct Person {
	string name;
	int age, id;
	float height;
	float weight;
};
void check_age(Person* _adult, int _count) {
	for (int i = 0; i < _count; i++) {
		if (_adult[i].age >= 25) {
			cout << "name: " << _adult[i].name << endl;
			cout << "age: " << _adult[i].age << endl;
			cout << "height: " << _adult[i].height << endl;
			cout << "weight: " << _adult[i].weight << endl;
			cout << "id: " << _adult[i].id << endl;
			cout << endl;
		}
	}
}

int build_person_and_check(int& id) {
	int N;
	cout << "배열의 전체 크기를 입력: ";
	cin >> N;

	string name_info[10] = { "Brain", "Jessica", "James", "Eric", "John", "Tom", "Tomy", "Alice", "Bob", "Carol" };
	int age_info[10] = { 24, 22, 30, 28, 35, 40, 25, 27, 32, 29 };
	float height_info[10] = { 180, 165, 170, 172, 168, 175, 169, 181, 163, 177 };
	float weight_info[10] = { 70, 55, 65, 68, 62, 75, 57, 73, 60, 80 };

	if (N > 10) N = 10;
	Person* ps = new Person[N];
	for (int i = 0; i < N; i++) {
		(ps + i)->name = name_info[i];
		(ps + i)->age = age_info[i];
		(ps + i)->height = height_info[i];
		(ps + i)->weight = weight_info[i];
		(ps + i)->id = ++id;
		
	}
	check_age(ps, N);
	
	delete[] ps;
	ps = nullptr;

	cout << "현재 총 " << id << "개의 구조체가 동적 할당 되었습니다.\n";
	cout << &id;
	return 0;
}



int main() {
	int id = 0;
	cout << &id;
	build_person_and_check(id);
	build_person_and_check(id);
	build_person_and_check(id);
	return 0;
}


