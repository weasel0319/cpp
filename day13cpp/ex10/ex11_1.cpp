#include <iostream>
#include <string>
#include <filesystem>
#include <fstream>

using namespace std;

int main() {
	/*string st = "awerdf";
	cin >> st;
	for (auto a : st) cout << a << ' ';

	cout << '\n' << st.length() << " " << st.size() << " " << boolalpha << st.empty();
*/
	string st1 = "asdf";
	string st2 = "asdfg";
	cin >> st1 >> st2;
	//cout << st1.compare(st2);

	ofstream outFile("suseok.txt");
	outFile << st1 << '\n' << st2;
	outFile.close();
	string s3, s4;
	ifstream inFile("suseok.txt");
	string line;
	while (getline(inFile, line)) {
		cout << line << endl;
	}
	inFile.close();
}