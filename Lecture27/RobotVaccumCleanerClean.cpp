#include<iostream>
#include<algorithm>
using namespace std;


int Noise(string &s) {
	int counts = 0;
	int ans = 0;
	for (int i = 0; i < s.length(); i++) {
		if (s[i] == 's') {
			counts++;
		} else {
			ans += counts;
		}
	}
	return ans;
}

bool compare(string &x, string &y) {

	string xy = x + y;
	string yx = y + x;

	if (Noise(xy) > Noise(yx)) {
		return true;
	} else {
		return false;
	}
}

int main() {

	int n;
	cin >> n;

	string s[n];
	for (int i = 0; i < n; i++) {
		cin >> s[i];
	}

	sort(s, s + n, compare);
	string final;

	for (int i = 0; i < n; i++) {
		final = final + s[i];
	}

	cout << Noise(final) << endl;
}