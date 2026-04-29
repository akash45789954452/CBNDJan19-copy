#include<iostream>
using namespace std;
// string s;

// void F(int i) {
// 	//Stopping Point:
// 	if (i == s.length()) {
// 		//You have a permutation.
// 		cout << s << endl;
// 		return;
// 	}


// 	//F(i) :
// 	for (int j = i; j < s.length(); j++) {

// 		//Current State : F(i)
// 		swap(s[i], s[j]);//Work

// 		F(i + 1);

// 		//When I am standing at line 19 : this means I have calculated the
// 		//answer for the state : F(i+1)
// 		swap(s[i], s[j]);//backtracking

// 	}

// 	return;
// }


//You are passing this string as a value.
void F1(string s, int i) {
	//Stopping Point:
	if (i == s.length()) {
		//You have a permutation.
		cout << s << endl;
		return;
	}


	//F(i) :
	for (int j = i; j < s.length(); j++) {
		swap(s[i], s[j]);
		F1(s, i + 1);
	}

	return;
}



int main() {
	string s;
	cin >> s;

	//Starting Point.
	//F(0);
	cout << "----------------------------" << endl;
	F1(s, 0);
}