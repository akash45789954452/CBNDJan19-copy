#include<iostream>
#include<string>//This the string header file.
#include<cstring>//This is for character arrays.
#include<algorithm>
using namespace std;


/*
	Containers Can be treated as Data types.
	By default every container is passed by value.
*/

void Solve(string s) {


	return;
}

string Solve1(string s) {

	string ans;

	// Since s here is passed by value changes made in Solve1
	// string s will not be reflected in string s of the main.

	return ans;
}


string Solve2(string &s) {

	string ans;

	// Since s here is passed by reference changes made in Solve2
	// string s will  be reflected in string s of the main.

	return ans;
}



int main() {

	int x;
	string s;

	char ch[100] {"Mayank"}; //Size is 100.
	cout << strlen(ch) << endl;

	Solve(s);
	string st = Solve1(s);

	string st2;
	string st1 = "";
	string st3 = "Mayank";
	string s4{"samyak"};

	//Lexographically/Dictionary Order
	string s5;
	cin >> s5;
	cout << s5 << endl;
	cout << s5[3] << endl;

	//Functions :
	cout << s.length() << endl;
	s.push_back('z');//This appends z at the last of s string.
	cout << s.back() << endl;//Last Character of string.
	cout << s[s.length() - 1] << endl;//Last Character of string.

	cout << s.front() << endl;
	cout << s[0] << endl;


	//This is a operator overloading concept: = here is overloaded.
	string st7 = s;//You can copy two containers of the same type directly.
	string st9 = "Atul";

	//Comparison happens in dic. order.
	if (s > st7) {
		cout << "Yo" << endl;
	}


	int x1 = 10;
	int y = 20;
	int ans = x1 + y;
	cout << ans << endl;

	string st10 = "Atul";
	string st11 = "Rahul";

	//+ is overloading  : append
	string ans2 = st10 + st11;

	cout << ans2 << endl; //AtulRahul

	sort(s.begin(), s.end());
	reverse(s.begin(), s.end());


}