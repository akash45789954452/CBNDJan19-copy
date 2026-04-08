#include<iostream>
#include<algorithm>
using namespace std;


int main() {

	// char ch[3][4];
	// char ch1[3][5] {{"Maya"}, {'A', 'T', 'U', '\0'}, {"Saya"}};

	int n, m;
	cin >> n >> m;

	//Since ye 2-d character array hain always remember that all the strings
	//or all the rows should have same number of characters.
	char a3[n + 1][m + 1];
	//Extra size is for the null character added by the compiler
	//in case of taking input from it.



	//Make sure all the rows have same number of characters.
	// for (int i = 0; i < n; i++) {
	// 	for (int j = 0; j < m; j++) {
	// 		cin >> a3[i][j];
	// 	}
	// }


	//Every row can have different columns.
	//Because compiler can add null for you
	//and you are taking input directly.

	//WHite spaces ko recognise kiya jaayega.
	//Always make sure add one extra block for null added by
	//the compiler.
	for (int i = 0; i < n; i++) {
		cin >> a3[i];
	}



	for (int i = 0; i < n; i++) {
		// for (int j = 0; j < m; j++) {
		// 	cout << a3[i][j] << " ";
		// }
		cout << a3[i] << endl;
	}

	cout << "--------------------------" << endl;

	//You cannot sort the entire character array using
	//sort stl.
	//also you cannot sort character array row wise
	//also.
	//sort
	//reverse



	/*
		Character array always end with a null character.
		Sometimes compiler adds the null character for you.

		Situations when compiler add null for you :
		1. When you are taking input from user.
		2. When you are reading the character array as a string or
		using " ".


		When the compiler doesnot add  null for you and you have
		to add it.
		1.When you are reading the character one by one i.e. through
		'' character by character.


		Advice : If you are not doing it koi issue nahi hain :
		2. When taking input from user and reading it one by one always add
		null at the end of every row manually.

	*/

}