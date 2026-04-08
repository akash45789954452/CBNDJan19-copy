#include<iostream>
using namespace std;


void Solve(int a[5][2]) {

}

void Solve1(int a[][2]) {

}



const int n = 4, m = 5;
void Solve2(int a[n][m]) {

}



const int n1 = 10;
int a[n];

/*
void Solve3(int *a) {

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cout << (*(a + (i * m) + j)) << " ";
		}
		cout << endl;
	}
}
*/

int main() {


	/*
		//Variable :
		int x{10};

		//1-D Arrays :
		int a[10];
		int a1[10] {1, 2, 3, 4};
		int a2[] {3, 2, 1, 4};

		int n;
		cin >> n;

		int a3[n];
		for (int i = 0; i < n; i++) {
			cin >> a3[i];
		}

		for (int i = 0; i < n; i++) {
			cout << a3[i] << " ";
		}
		cout << endl;
		for (auto x : a3) {
			cout << x << " ";
		}
		cout << endl;

		// {} : This means Collection of Elements :
		// max and min : max({});

		//2-D Arrays :
		int b[3][5];
		int b1[3][5] {{2, 3, 4}, {1, 2}, {3, 4, 5}};//Direct List Initialisation.
		int b2[][3] {{2, 3, 4}, {2, 3}, {1}};
		int b3[][3] {};
		int b4[5][3] {};
		int b5[5][3] {{}};
		int b6[5][3] {{0}};

	*/

	// int n, m;
	//cin >> n >> m;
	int b7[n][m];

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> b7[i][j];
		}
	}

	//cout << (*(b7 + 1) + 2) << endl;

	cout << b7 << endl;
	cout << b7 + 0 << endl;
	cout << b7 + 1 << endl;
	cout << *(b7 + 1) << endl;
	cout << b7[1] << endl;

	for (int i = 0; i < n; i++) {
		//Current Row is i :
		//For my current row i do the following task :
		for (int j = 0; j < m; j++) {
			cout << b7[i][j] << " ";
		}

		//Current Row ke liye task is finished :
		cout << endl;
	}

	// all Arrays 1-d or multidimentional are passed by reference/address.
	//Solve3(b7);


}