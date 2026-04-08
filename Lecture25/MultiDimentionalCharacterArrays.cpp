#include<iostream>
#include<algorithm>
using namespace std;

// void PropertiesofVariable(int x) {
// 	cout << x << endl;
// 	cout << "----------------------------" << endl;
// }


/*
	void PropertiesofArrays(int *a) {

	}

*/

// void PropertiesofArrays(int a[]) {



// }


/*
	Observations :
	You cannot sort the entire mutidimenal array directly.
	2. You cannot even sort 2-d character array row wise.
	using sort stl.

	But there are other ways to do it, like using a string or vector
	or dynamic arrays.


*/

void Propertiesof2DArrays(int a[][10]) {

	int b[3][5] {{2, 3, 4, 5}, {2, 1, 5, 7}, {1, 9, 1}};


	//You can reverse the 2-d array also row wise not the
	//enitre array.
	//ALso should be same for the other algo in stl alorithms.

	//Row Wise sorting is allowed :
	for (int i = 0; i < 3; i++) {
		sort(b[i], b[i] + 5);
	}

	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < 5; j++) {
			cout << b[i][j] << " ";
		}
		cout << endl;
	}

}


void Propertiesof2DCharacterArrays(char ch[][10]) {
	int n, m;
	cin >> n >> m;
	char nch[n][m];
	// cin >> nch;//Not Allowed.
	// cout << nch << endl;//Not Allowed

	/*
		n=4 and m=7

		Mayank
		Samyak
		Atul
		Rahul
	*/

	//Input element by element :
	// for (int i = 0; i < n; i++) {
	// 	for (int j = 0; j < m; j++) {
	// 		cin >> nch[i][j];
	// 	}
	// }

	//Input Row wise :
	for (int i = 0; i < n; i++) {
		cin >> nch[i];
	}

	//We cannot directly use stl ke algo on character array.
	//sort,reverse iota etc will not be allowed.

	// for (int i = 0; i < n; i++) {
	// 	//ith row ke first block ka address and ith row ke last+1 block ka address.
	// 	//Sort is happening in dic. order
	// 	sort(nch, nch + m);
	// }

	char ch1[] {"Mayank"};
	cout << ch1 << endl;


	//Similary You can produce output row wise or element by elemnt.
	for (int i = 0; i < n; i++) {
		// for (int j = 0; j < m; j++) {
		// 	cout << nch[i][j];
		// }
		// cout << endl;
		cout << nch[i] << endl;
	}

}



int main() {

	// int x{10};

	// //Passed By Value.
	// PropertiesofVariable(x);

	// int a[] {2, 3, 1, 7, 9};

	// //Passed By reference or address.
	// PropertiesofArrays(a);

	// int b[3][10] {{2, 3, 4, 5}, {2, 1, 5, 7}, {1, 9, 1}};
	// //Passed By reference or address.
	// Propertiesof2DArrays(b);


	char c[3][10] {{"Mayank"}, {'r', 'a', 'h', 'u', 'l', '\0'}, {"Atul"}};
	//Passed By reference or address.
	Propertiesof2DCharacterArrays(c);




}


