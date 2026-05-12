#include<iostream>
using namespace std;


/*
	F(i) : Currently you are at ith index in output array and you have
	filled the output array till i and you are trying to fill the output
	array from i to n-1 index.

	F(n) : You have now the entire string, put null at the ith index
	, print the array and then return.

*/
int n;
char output[100];


void F(int i) {

	//Stopping Point
	if (i == n) {
		output[i] = '\0';
		cout << output << endl;
		return;
	}

	//Current State : F(i) :
	output[i] = '(';
	F(i + 1);


	//When I am here that means I am at the state F(i) only.
	output[i] = ')'; // Because aap ith index par overwrite kar rahe ho, and array me ye cheez aap jitni marzi utni bar kar sakte ho.
	F(i + 1);


	return;
}



int main() {

	cin >> n;

	//Starting Point :
	F(0);


}