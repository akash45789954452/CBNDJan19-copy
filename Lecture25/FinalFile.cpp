#include<iostream>
#include<algorithm>
using namespace std;


//Integer 2-D Arrays.
//2-D Arrays are passed by reference:
void Solve(int a[5][2]) {

}

void Solve1(int a[][2]) {

}



const int n = 4, m = 5;
void Solve2(int a[n][m]) {

}


int main() {


	int a[3][4];
	int a1[][4] {{1, 2, 3, 4}, {3, 3, 3}};
	int a2[3][5] {{2, 1, 2, 3}, {2, 1, 7, 8, 7}};

	int n, m;
	cin >> n >> m;
	int a3[n][m];

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> a3[i][j];
		}
	}

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cout << a3[i][j] << " ";
		}
		cout << endl;
	}

	cout << "--------------------------" << endl;


	//STL Ke Algo Kaise use honge on array of array par :

	//1. You cannot sort the entire array directly.
	//2. You can only sort this 2-d array row wise.


	//Idea : Go to every row : and then sort the current row.
	for (int i = 0; i < n; i++) {
		/*
			Current row is i: Address of the first block : a+i or *(a+i) or a[i]
			Address of the last block+1 of this row :  (*(a+i)+m-1+1) or a[i]+m or (*(a+i)+m)
		*/
		sort(a[i], a[i] + m);
	}

	for (int i = 0; i < n; i++) {
		/*
			Current row is i: Address of the first block : a+i or *(a+i) or a[i]
			Address of the last block+1 of this row :  (*(a+i)+m-1+1) or a[i]+m or (*(a+i)+m)
		*/
		reverse(a[i], a[i] + m);
	}


	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cout << *(*(a3 + i) + j) << " ";
		}
		cout << endl;
	}





}