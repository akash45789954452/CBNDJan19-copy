#include<iostream>
#include<string>
using namespace std;


int main() {
	string s;
	getline(cin, s);

	int freq[27] {};

	for (int i = 0; i < s.length(); i++) {
		char ch = s[i];
		int z = ch - 'a';
		// int z = ch - 97;
		freq[z]++;
	}

	for (int i = 0; i < 26; i++) {
		if (freq[i] > 0) {
			char ch = i + 'a';
			cout << ch << " " << freq[i] << endl;
		}
	}


}