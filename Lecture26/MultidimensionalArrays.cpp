#include<iostream>
#include<vector>
using namespace std;


int main() {
	/*
		Array of Array :
		Static Arrays : Jisme Size dena padhta hain and size are fixed (Cannot be changed).
	*/

	//Isme aapko size fix karna padhta hain at the time of definition.
	int a[3][5];
	/*
		In above Structure : Array of arrays every row will have the same
		number of columns.

		Meaning  : Every index of a i.e. a[i] is a array of size 5.
		Every row of a will have same number of column.

		This is a structure made from collection of static arrays where
		each array will be of same size.

		int b[5][4] {{2,3,4,5},{1,2},{1,2,3,4},{3,4,5,1},{8,1}}
		int b[ ][4] {{2,3,4,5},{1,2},{1,2,3,4},{3,4,5,1},{8,1}}

		2 3 4 5
		1 2 0 0
		1 2 3 4
		3 4 5 1
		8 1 0 0

		This is fastest.



	*/


	/*
		This is a dynamic array + Functionality.
		Its size is initially 1 and it doubles itself when it is full.
		You don't have to give sizes for vector.
	*/
	vector<int>v;//This is a vector of size 1 and will double itself when full.
	vector<int>v1(5); //This is a vector of size 5.
	vector<int>v3{3, 1, 2, 5};

	string s;//This is a character array + Functionality.


	/*
		Array of Vector :
		Every index of this array will be a vector.
		b[3] : It is a vector of variable size.

		Here not every row will have the same number of columns. Why ?
		Because every row i.e. an array will have a vector and vector
		can be of variable sizes.



		2 3 4 5 1 2 3
		1 2
		1 2 3 4 1
		3 4 5 1 5 6 7 8
		8 1

		b[0] : can have 5 elements
		b[1] : can have 7 elements and so on.
		so every index of b is a vector of variable size.

		Appko input kabhi bhi variable length ka nahi diya jaayega.

		This will be slower than above.

	*/
	vector<int>b[10];
	vector<int>c[3] {{2, 3, 4, 5, 6, 7}, {12, 15}, {1, 1, 1, 1, 1, 1}};
	c[1].push_back(13);
	cout << c[2].size() << endl;
	c[2].pop_back();//It removes the last element.
	cout << c[2].size() << endl;;
	c[2].pop_back();//It removes the last element.
	cout << c[2].size() << endl;

	vector<int>ans = c[2];


	vector<int>d;
	vector<int>d1(4);//This is a vector of size 4.
	vector<int>d2(4, 7);//This is a vector of size 4 where every element is of value 7.
	vector<int>d3{3, 1, 1, 4, 5};//This is a vector of 5 size (Because you have
	//given 5 elements) and the elements are as mentioned.

	//This is a vector of vector.
	//Every row of this below vector will be a vector only.
	//Row and Column both now can be of variable length.
	vector<vector<int>>e;
	vector<vector<int>>f{{2, 3, 4, 5, 6, 7}, {12, 15}, {1, 1, 1, 1, 1, 1}, {2, 3, 4, 5}};

	vector<vector<int>>g(5);//This is a vector of vector, where you have 5 rows.

	vector<vector<int>>h(5, vector<int>(6));// This a vector of vector where
	//you have 5 rows and 6 columns.

	vector<vector<int>>j(5, vector<int>(9, 4));// This a vector of vector where
	//you have 5 rows and 9 columns and every box of this structure is initialised with value 4.


	vector<vector<int>>k{{2, 3, 4, 5, 6, 7}, {12, 15}, {1, 1, 1, 1, 1, 1}, {2, 3, 4, 5}};

	vector<int>ans1{3, 1, 2, 3, 4, 5};
	k.push_back(ans1);
	//This should be wrong.
	// k[2].push_back(ans1);
	k[2].push_back(4);








}