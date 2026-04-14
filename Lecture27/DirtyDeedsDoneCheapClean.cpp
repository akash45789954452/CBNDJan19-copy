#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

//Why I have made them global because I wanted to access them in my comparators.
vector<int>first, second;

bool C1(int x, int y) {
	if (second[x] > second[y]) {
		return true;
	} else {
		return false;
	}
}


bool C2(int x, int y) {

	if (first[x] < first[y]) {
		return true;
	} else {
		return false;
	}
}


int main() {

	int n;
	cin >> n;
	vector<int>S1, S2;

	for (int i = 0; i < n; i++) {
		int x, y;
		cin >> x >> y;
		first.push_back(x);
		second.push_back(y);

		if (x < y) {
			S1.push_back(i);
		} else {
			S2.push_back(i);
		}
	}


	if (S1.size() > S2.size()) {

		//Build and Arrange S1.
		sort(S1.begin(), S1.end(), C1);

		cout << S1.size() << endl;
		for (int i = 0; i < S1.size(); i++) {
			cout << S1[i] + 1 << " ";
		}



	} else {

		//Build and Arrange S2.
		sort(S2.begin(), S2.end(), C2);

		cout << S2.size() << endl;
		for (int i = 0; i < S2.size(); i++) {
			cout << S2[i] + 1 << " ";
		}


	}


}