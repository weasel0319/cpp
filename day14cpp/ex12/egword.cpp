#include <iostream>
#include <map>
#include <string>
#include <filesystem>
#include <fstream>
using namespace std;

// 단어장에서영어 를 키로 뜻을 저장하고, 사용자가 영단어 키를 입력하면 값을 출력하는 프로그램
int main() {
	map<string, string> m;
	string temp;
	string key, value;
	ifstream inFile("wordcard.csv");
	while (getline(inFile, temp)) {// getline의 3번째 인자를 구분자로 넣으면 문자열을 파싱할 기준을 정할 수 있다
		int index;
		index = temp.find(',');
		key = temp.substr(0, index);
		value = temp.substr(index + 1, temp.length() - 1);
		/*for (auto a : temp) {	
			if (a == ',') {
				flag = 0;
			}
			if (flag) {
				key.push_back(a);
			}
			else {
				value.push_back(a);
			}
		}*/
		m[key] = value;
	}
	inFile.close();

	while (1) {
		string st;
		cout << "영단어를 입력하세요: ";
		cin >> st;
		auto it = m.find(st);
		if (it != m.end()) {
			cout << it->first << "의 뜻: " << it->second << '\n';
		}
		else {
			cout << "중등 필수 단어리스트에 없는 단어입니다.\n";
		}
	}

}