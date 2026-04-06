#include<iostream>
#include<climits>
using namespace std;


int main() {

	int n, k;
	cin >> n >> k;

	int a[n];
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}


	//Computations : n*k : ~(n*n)
	int ans = INT_MIN;
	for (int sp = 0; sp <= n - k; sp++) {
		int sum = 0;
		for (int j = sp; j < sp + k; j++) {
			sum += a[j];
		}
		ans = max(ans, sum);
	}

	cout << ans << endl;

}