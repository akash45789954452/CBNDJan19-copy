#include<iostream>
using namespace std;



//Sliding Window : Two Pointer Approach :
int BooksUsinglSlidingWindow(int *a, int n, int TT) {

	int ans = 0;//This stores the maximum window size across all the windows.
	int sp = 0;
	int ep = 0;
	int tc = 0;//Abhi current window me maine books padhkar kitna time consume kar liya hain.

	/*
		Till you reach an undesired window expand the window.
		Expansion is from ep and shrinking is from sp.
		This is a variable size window.
	*/

	for (; ep < n; ep++) {

		//Current book ko padh liya hain. (Expansion)
		tc += a[ep];

		/*
			When is my window undesired :
			1. The core condition if the question fails.
				i.e in this problem tc>TT.
			2. sp>ep

			When is my window desired :
			1. When there is no window or size of the window is zero.
				(ep-sp) = 0
			2. The core condition of the question is still intact.
				i.e. in this problem. (tc<=TT).


			If you reach an undesired window, shrink till you again reach the
			desired one.

			Majority time  :
			shrinking will happen from the sp and expansion will happen from the ep.
		*/

		/*
			Logic for Shrinking : Also there is no need to update the count / ans while shrinking.

			Why don't we need to store/update count/answer while shrinking :
			Because before shrinking you would have been at a desired window
			and you would have maintained its count/answer and while shrinking
			the current window can never be greater the the previous desired window.
		*/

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