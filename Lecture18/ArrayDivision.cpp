#include<iostream>
using namespace std;
#define ll long long
const int N = 1e7;//Not to be submitted on Codeforces.
int freq[N] {};//This is for left side
int freq1[N] {};//This is for right side



int main() {

	int n;
	cin >> n;
	int  a[n];
	int sum = 0;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
		sum += a[i];
	}

	if (sum % 2 == 1) {
		cout << "No" << endl;
		return 0;
	}

	sum /= 2;//Sum will now store the sum/2.


	//Check if there is a way to move one element from left to right.
	int leftsum = 0;

	for (int i = 0; i < n; i++) {

		int element = a[i];
		leftsum += element;
		freq[element]++;

		int alpha = leftsum - sum;

		if (freq[alpha] > 0) {
			cout << "Yes" << endl;
			return 0;
		}
	}

	// Check if there is a way to move one element from right to left.

	int rightsum = 0;
	for (int i = n - 1; i >= 0; i--) {
		int element = a[i];
		rightsum += element;

		freq1[element]++;
		int alpha = rightsum - sum;

		if (freq1[alpha] > 0) {
			cout << "Yes" << endl;
			return 0;
		}
	}

	// cout << alpha << endl;

	cout << "No" << endl;

}