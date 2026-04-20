#include<iostream>
using namespace std;


int main() {


	//Generate all the combinations of these n array where you have to take 1 element from each array.
	int a[] {1, 2, 3};
	int b[] {4, 5, 6};
	int c[] {7, 8, 9};
	int d[] {10, 11, 12};
	int e[] {13, 14, 15};
	int f[] {16, 17, 18};



	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < 3; j++) {
			for (int k = 0; k < 3; k++) {

				for (int l = 0; l < 3; l++) {

					for (int e = 0; e < 3; e++) {
						cout << a[i] << " " << b[j] << " " << c[k] << " " << d[l] << endl;
					}

				}


			}
		}
	}
}