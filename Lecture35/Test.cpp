#include<iostream>
#include<cstring>
#include<string>
using namespace std;


int main() {

	// string s;
	// char s[100];
	// cin >> s;//White spaces are not considered.



	string s;
	getline(cin, s);

	int freq[256] {};

	for (int i = 0; i < s.length(); i++) {
		char ch = s[i];
		int z = ch;
		freq[z]++;
	}

	for (int i = 0; i < 256; i++) {
		if (freq[i] > 0) {
			char ch = i;
			cout << ch << " " << freq[i] << endl;
		}
	}


}