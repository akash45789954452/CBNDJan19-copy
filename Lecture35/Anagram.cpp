#include<iostream>
#include<algorithm>
using namespace std;


int main() {

	string s, t;
	cin >> s >> t;


	//nlogn
	sort(s.begin(), s.end());
	sort(t.begin(), t.end());


	if (s == t) {
		cout << "Yes" << endl;
	} else {
		cout << "No" << endl;
	}
}


/*
	1. Build the freq array for s string.
	2. Iterate over t string and for every current
	character of t string subtract its frequency build
	from s string.
	3. If while performing step 2 any character has a -ve
	freq. that means anagram nahi hain.
	4. Do this for all the characters of string t.

	5. After complete iteration of string t the freq array
	should be empty if there is any character's frequency left
	then just say not a anagram.
	else it is a anagram.


	n computation
*/