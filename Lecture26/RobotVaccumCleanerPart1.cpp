#include<iostream>
#include<string>
using namespace std;



//S: Container : Passed by value.
int Noise(string s) {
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



int main() {

	string s;
	cin >> s;

	cout << Noise(s) << endl;
}