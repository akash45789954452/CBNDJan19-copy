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
string output;


void F(int i) {

	//Stopping Point
	if (i == n) {
		cout << output << endl;
		return;
	}

	//Current State : F(i) :
	output.push_back('(');
	F(i + 1);


	//Current State is : F(i)
	//If you are standing here : Opening bracket ke sath kaam hogya.
	output.pop_back(); //backtracking


	output.push_back(')');
	F(i + 1);
	output.pop_back();//backtracking

	return;
}



int main() {

	cin >> n;

	//Starting Point :
	F(0);


}