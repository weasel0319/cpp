#include "WordRelay.h"
// 백터에 정수값 입력받은거 저장하고 -1 입력받으면 빠져나옴 그때까지 입력된거 출력
void WordRelay::startgame() {	
	inword();

	cout << "Word Relay game start!\n";
	play.setname();
	returnalpha = playgame();
	for (int i = 0; i < 9; i++) {
		if (returnalpha == '-') {
			break;
		}
		returnalpha = playgame(returnalpha);
	}

}

void WordRelay::inword() {
	ifstream inFile("words.txt");

	cnt = i = 0;
	while (getline(inFile, tempa)) {
		if (cnt > 0 && tolower(tempa[0]) != tolower(temp[0][0])) {
			st[i] = new string[cnt];
			for (int j = 0; j < cnt; j++) {
				st[i][j] = temp[j];
			}
			cntsave[i] = cnt;
			i++;
			cnt = 0;
		}
		temp[cnt++] = tempa;

	}
	
	inFile.close();

}

char WordRelay::playgame() {
	a = randomnum(25);
	outputword = st[a][randomnum(cntsave[a])];
	cout << "컴퓨터가 제시한 단어: " <<  outputword << '\n';
	cout << "단어를 제시하세요: ";
	cin >> inputword;
	if (inputword[0] == outputword[outputword.length() - 1]) {
		return inputword[inputword.length() - 1];
	}
	else {
		cout << "제시한 단어 오류, 패배!\n";
		return '-';
	}
}

char WordRelay::playgame(char c) {
	outputword = st[c - 'a'][randomnum(cntsave[c - 'a'])];
	cout << "컴퓨터가 제시한 단어: " << outputword << '\n';
	cout << "단어를 제시하세요: ";
	cin >> inputword;
	if (inputword[0] == outputword[outputword.length() - 1]) {
		return inputword[inputword.length() - 1];
	}
	else {
		cout << "제시한 단어 오류\n";
		return '-';
	}
}

int WordRelay::randomnum(int a) {
	auto curTime = chrono::system_clock::now();
	auto duration = curTime.time_since_epoch();
	auto millis = chrono::duration_cast<chrono::milliseconds>(duration).count();
	mt19937_64 RANDOMNUM(millis);
	uniform_int_distribution<int> dis(0, a);
	return dis(RANDOMNUM);
}

WordRelay::~WordRelay() {
	for (int i = 0; i < 26; i++) {
		delete[] st[i];
		st[i] = nullptr;
	}
}
