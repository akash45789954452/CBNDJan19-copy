#include<iostream>
using namespace std;


int n;
char output[100];

void F(int i, int ob, int cb) {

	//Stopping Point
	if (i == 2 * n) {
		output[i] = '\0';
		cout << output << endl;
		return;
	}


	//Current State : F(i) :
	if (ob > cb) {
		output[i] = ')';
		F(i + 1, ob, cb + 1);
	}

	if (ob < n) {
		output[i] = '(';
		F(i + 1, ob + 1, cb);
	}

	return;
}



int main() {

	cin >> n;

	//Starting Point :
	F(0, 0, 0);
}