#include<iostream>
using namespace std;


int main() {

	// int n;
	// cin >> n;
	// char a[n];
	// // for (int i = 0; i < n; i++) {
	// // 	cin >> a[i];
	// // }

	// cin >> a; // Since Cin cannot read whitespaces it is only going to read till it encounters a space or next line character.

	// // >> : These are overloaded: whenever they encounters a character array : They start reading and storing till a white space is encountered.

	// // a[4]: n

	// // for (int i = 0; i < n; i++) {
	// // 	cout << a[i] << " ";
	// // }

	// cout << a << endl;
	// //<< : THis is also overloaded in case of character array.

	// cout << endl;

	// char ch;
	// while (cin >> ch) {
	// 	cout << ch << " ";
	// }


	// int a[] {1, 2, 3, 4, 5};
	// char ch[] {'A', 'B', 'C', 'D', '\0'};
	// char ch1[] {"ABCD"};
	// cout << ch1 << endl;
	// cout << ch << endl;

	// char ch[100];
	// cin >> ch;
	// cout << ch << endl;
	// int len = 0;
	// for (int i = 0; ch[i] != '\0'; i++) {
	// 	len++;
	// }
	// cout << len << endl;


	// char ch[100];
	// int i = 0;
	// char x;
	// while (cin.get(x)) {
	// 	ch[i] = x;
	// 	i++;
	// }

	// ch[i] = '\0';
	// cout << ch << endl;

	char ch[100];
	cin.getline(ch, 100, '.');
	cout << ch << endl;

}