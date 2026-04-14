#include<iostream>
#include<algorithm>
using namespace std;


int Noise(string &s) {
	int counts = 0;
	int ans = 0;

	//Idea : For my current h : we are trying to find how
	//many s are there before this h.

	for (int i = 0; i < s.length(); i++) {
		if (s[i] == 's') {
			counts++;
		} else {
			ans += counts;
		}
	}

	return ans;
}


//Comparators only returns true or false.
//String that is represented by x in the comparator has to come before y.
bool compare(string &x, string &y) {

	string xy = x + y;
	string yx = y + x;

	if (Noise(xy) > Noise(yx)) {
		return true;
	} else {
		//Noise(xy)<Noise(yx)
		return false;
	}

}


int main() {

	int n;
	cin >> n;

	string s[n];//Array of String. s[i] : is a string.
	for (int i = 0; i < n; i++) {
		cin >> s[i];
	}


	//Idea: Compare every two strings based on which combination produces
	//max noise and then arrange them. i.e. sort the strings based on the
	// noise produced.

	sort(s, s + n, compare);
	string final;

	for (int i = 0; i < n; i++) {
		final = final + s[i];
	}

	cout << Noise(final) << endl;

}