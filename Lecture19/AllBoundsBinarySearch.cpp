#include<iostream>
using namespace std;

int BinarySearch(int *a, int n, int x) {

	int s = 0, e = n - 1;
	int ans = n;
	while (s <= e) {
		int mid = (s + e) / 2;
		if (a[mid] == x) {
			ans = mid;
			return ans;
		} else if (a[mid] > x) {
			e = mid - 1;
		} else {
			s = mid + 1;
		}
	}
	return ans;
}

int LowerBound(int *a, int n, int x) {

	int s = 0, e = n - 1;
	int ans = n;
	while (s <= e) {
		int mid = (s + e) / 2;
		if (a[mid] >= x) {
			ans = mid;
			e = mid - 1;
		} else {
			s = mid + 1;
		}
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




int main() {

	int n;
	cin >> n;
	int a[n];
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	int x;
	cin >> x;

	cout << BinarySearch(a, n, x) << endl;
	int lb = LowerBound(a, n, x);
	int ub = UpperBound(a, n, x);

	//THis is in Log2(n) : Computation
	cout << "Frequency of " << x << " is " << ub - lb << endl;

}