#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;
bool compare_pairs(const pair<int, string>& a, const pair<int, string>& b) {
	return a.first < b.first;
}



int main() {
	vector<pair<int, string>> pairs = {
				{5, "banana"},

		{5, "apple"},
		{2, "orange"},
		{3, "grape"}
	};

	stable_sort(pairs.begin(), pairs.end(), compare_pairs);

	for (vector<pair<int, string>>::const_iterator it = pairs.begin(); it != pairs.end(); ++it) {
		const pair<int, string>& pair = *it;
		cout << pair.first << ": " << pair.second << endl;
	}

	sort(pairs.begin(), pairs.end(), compare_pairs);

	for (vector<pair<int, string>>::const_iterator it = pairs.begin(); it != pairs.end(); ++it) {
		const pair<int, string>& pair = *it;
		cout << pair.first << ": " << pair.second << endl;
	}
}