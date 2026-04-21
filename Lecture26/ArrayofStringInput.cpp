#include<iostream>
#include<vector>
#include<cstring>
using namespace std;
const int Mx = 100;
int n, m;



void ArrayofArrays(char a[][Mx]) {

	//This a is passed by reference as arrays are passed by reference.

	// for (int i = 0; i < n; i++) {
	// 	//Currently at the ith row : ith row me column ko fill kar raha hu.
	// 	for (int j = 0; j < m; j++) {
	// 		cin >> a[i][j];
	// 	}
	// }

	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}

	for (int i = 0; i < n; i++) {
		//Currently at the ith row : ith row me column ko print kar raha hu.
		for (int j = 0; j < strlen(a[i]); j++) {
			cout << a[i][j];
		}
		cout << endl;
	}

	for (int i = 0; i < n; i++) {
		cout << a[i] << endl;
	}

	cout << "--------------------------------------" << endl;
}


void VectorofString(vector<string>&b) {

	//This b is passed by value. This is not an array. This is an
	//vector of string.
	// b.resize(n);

	for (int i = 0; i < n; i++) {
		//Currently at the ith row : ith row me column ko fill kar raha hu.
		// for (int j = 0; j < m; j++) {
		// 	int x;
		// 	cin >> x;
		// 	b[i].push_back(x);
		// }

		string st;
		cin >> st;
		b.push_back(st);

		//cin >> b[i];
	}


	for (int i = 0; i < n; i++) {
		//Currently at the ith row : ith row me column ko print kar raha hu.
		for (int j = 0; j < b[i].length(); j++) {
			cout << b[i][j] << " ";
		}
		cout << endl;
	}

	for (int i = 0; i < b.size(); i++) {
		cout << b[i] << endl;
	}

	cout << "--------------------------------------" << endl;
}

void ArrayofString(string c[]) {

	//This c is passed by reference. This is an array.

	for (int i = 0; i < n; i++) {
		cin >> c[i];
	}

	//c[i] : it is a string
	//c[i][j] : this is a character


	for (int i = 0; i < n; i++) {
		//Currently at the ith row : ith row me column ko print kar raha hu.
		for (int j = 0; j < c[i].length(); j++) {
			cout << c[i][j] << " ";
		}
		cout << endl;
	}

	for (int i = 0; i < n; i++) {
		cout << c[i] << endl;
	}

	cout << "--------------------------------------" << endl;
}


int main() {


	cin >> n >> m;
	char a[n + 1][Mx];
	ArrayofArrays(a);

	vector<string>b;
	VectorofString(b);

	string c[n];
	ArrayofString(c);




}