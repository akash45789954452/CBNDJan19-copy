#include<iostream>
#include<vector>
using namespace std;
const int Mx = 100;
int n, m;



void ArrayofArrays(int a[][Mx]) {

	//This a is passed by reference as arrays are passed by reference.

	for (int i = 0; i < n; i++) {
		//Currently at the ith row : ith row me column ko fill kar raha hu.
		for (int j = 0; j < m; j++) {
			cin >> a[i][j];
		}
	}


	for (int i = 0; i < n; i++) {
		//Currently at the ith row : ith row me column ko print kar raha hu.
		for (int j = 0; j < m; j++) {
			cout << a[i][j] << " ";
		}
		cout << endl;
	}

	cout << "--------------------------------------" << endl;
}


void ArrayofVector(vector<int>b[]) {

	//This b is passed by reference also . This is also an array. This is an
	//array of vector.

	for (int i = 0; i < n; i++) {
		//Currently at the ith row : ith row me column ko fill kar raha hu.
		for (int j = 0; j < m; j++) {
			int x;
			cin >> x;
			b[i].push_back(x);
		}
	}


	for (int i = 0; i < n; i++) {
		//Currently at the ith row : ith row me column ko print kar raha hu.
		for (int j = 0; j < m; j++) {
			cout << b[i][j] << " ";
		}
		cout << endl;
	}

	cout << "--------------------------------------" << endl;
}

void vectorofVector(vector<vector<int>>&c) {

	//This c is passed by value. This is not an array. This is a vector
	// of vector.

	vector<int>ans3;

	for (int i = 0; i < n; i++) {
		//Currently at the ith row : ith row me column ko fill kar raha hu.
		vector<int>ans;

		ans3.clear();

		// vector<int>ans1(m);
		for (int j = 0; j < m; j++) {
			// cin >> ans1[i];
			int x;
			cin >> x;
			ans.push_back(x);
		}
		c.push_back(ans);
	}


	for (int i = 0; i < n; i++) {
		//Currently at the ith row : ith row me column ko print kar raha hu.
		for (int j = 0; j < m; j++) {
			cout << c[i][j] << " ";
		}
		cout << endl;
	}

	cout << "--------------------------------------" << endl;
}


int main() {


	cin >> n >> m;
	int a[5][Mx];
	ArrayofArrays(a);
	vector<int>b[n];
	ArrayofVector(b);
	vector<vector<int>>c;
	vectorofVector(c);




}