#include<iostream>
#include<climits>
using namespace std;


//Assumption : 0<=Pre[i]<=1001

int main() {

	int n;
	cin >> n;
	int a[n];
	int freq[1001] {};
	freq[0]++;

	int x = 0;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
		x += a[i];//Prefix sum : We are not storing the prefix sum just calculating it.
		freq[x]++;
	}

	int ans = 0;
	for (int i = 0; i < 1001; i++) {
		ans += ((freq[i] * (freq[i] - 1)) / 2);
	}

	cout << ans << endl;
}