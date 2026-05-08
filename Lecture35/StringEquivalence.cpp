#include<iostream>
using namespace std;

int n;

/*
	F(i,mx) : Generate and Store the string in the output array from
	ith index till n-1 th index (Output array me 0 se i-1 tak string already
	generated hain tabhi aap ith index par aaye ho) and the maximum
	character you can use at the ith index is mx.


	F(i,mx) :

			output[i]=ch where ch can be any character from a to mx-1.
			F(i+1,mx)

			output[i]=ch where ch is equal to mx;
			F(i+1,mx+1)

	F(n,mx) :
			Output[n]='\0'
			Print this output array.
			return.

*/
char output[100];
int count = 0;

void F(int i, char mx) {

	if (i == n) {
		output[i] = '\0';
		cout << output << endl;
		count++;
		return;
	}

	for (char ch = 'a'; ch <= mx; ch++) {
		output[i] = ch;//Generate : You can always update the ith index character
		if (ch == mx) {
			F(i + 1, mx + 1);
		} else {
			F(i + 1, mx);
		}
	}
	return;
}


int main() {
	cin >> n;

	//Starting Point:
	F(0, 'a');

	//cout << count << endl;
}