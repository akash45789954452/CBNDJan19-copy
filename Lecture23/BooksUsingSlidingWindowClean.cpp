#include<iostream>
using namespace std;



//Sliding Window : Two Pointer Approach : Computation : (2*n)
int BooksUsinglSlidingWindow(int *a, int n, int TT) {

	int ans = 0;
	int sp = 0;
	int ep = 0;
	int tc = 0;

	for (; ep < n; ep++) {

		//Current book ko padh liya hain. (Expansion)
		tc += a[ep];

		//Logic for Shrinking :
		while (sp <= ep and tc > TT) {
			//Shrink the current window :
			tc -= a[sp];
			sp++;
		}


		//For Every Desired window just update the answer.
		int count = ep - sp + 1;
		ans = max(ans, count);
	}

	return ans;
}



int main() {
	int n, t;
	cin >> n >> t;
	int a[n];
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}


}