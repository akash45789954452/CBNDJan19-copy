#include<iostream>
using namespace std;


//Computations : n*n : 10^10
int BooksBasic(int *a, int n, int TT) {

	int ans = 0;//To store the max books across all the starting points.

	for (int sp = 0; sp < n; sp++) {

		int count = 0;//Current sp se aap kitni books padh paaye.
		int sum = 0;//Current sp se aapne jo books padh li unsabka total time kitna hain.

		for (int j = sp; j < n; j++) {
			sum += a[j];

			if (sum <= TT) {
				//You were able to read the current book.
				count++;
			}

			if (sum > TT) {
				//You were not able to read the current book hence from this sp you cannot read more books.
				break;
			}
		}


		//Across all the sp of books store the maximum books you can read.
		ans = max(ans, count);
	}

	return ans;
}


int UpperBound(int *a, int n, int x) {
	int s = 0, e = n - 1;
	int ans = n;
	while (s <= e) {
		int mid = (s + e) / 2;
		if (a[mid] > x) {
			ans = mid;
			e = mid - 1;
		} else {
			s = mid + 1;
		}
	}
	return ans;
}

//Computations : n+n*log(n)
int BooksUsingBinarySearch(int *a, int n, int TT) {

	int ans = 0;
	int value = 0;//This tells me From the current sp aap kitni books padh paaye.

	int pre[n + 1] {};
	pre[0] = a[0];
	for (int i = 1; i < n; i++) {
		pre[i] = pre[i - 1] + a[i];
	}


	for (int sp = 0; sp < n; sp++) {
		/*

			Method 1 : You are updating the TT.
			if (sp == 0) {
				//No Updatation in TT;
				// TT += a[sp - 1];//This is wrong, because there is no index as -1.
				value = UpperBound(pre, n, TT);

			} else {
				TT += a[sp - 1];
				value = UpperBound(pre, n, TT);
			}

			cout<<TT<<endl;

		*/


		//Method 2: THere is no updation in TT.
		if (sp == 0) {
			value = UpperBound(pre, n, TT);
		} else {
			value = UpperBound(pre, n, TT + pre[sp - 1]) - sp;
		}

		ans = max(ans, value);
	}

	return ans;
}


//Sliding Window : Two Pointer Approach :


int main() {
	int n, t;
	cin >> n >> t;
	int a[n];
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}

	cout << BooksBasic(a, n, t) << endl;
	cout << BooksUsingBinarySearch(a, n, t) << endl;

}