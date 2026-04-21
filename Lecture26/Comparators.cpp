#include<iostream>
#include<algorithm>
using namespace std;


bool compare(int x, int y) {

	if (x > y) {
		return false;
	} else {
		return true;
	}

	//return (x > y);
}


int main() {

	int n;
	cin >> n;

	int a[n];
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}

	//sort(a, a + n, greater<int>());//desc.
	//sort(a, a + n, less<int>());//asc.

	sort(a, a + n, compare);

	// reverse(a, a + n);

	for (int i = 0; i < n; i++) {
		cout << a[i] << " ";
	}



}