#include<iostream>
#include<climits>
using namespace std;


//If it is given pre[i] will never be less than zero.

int main() {

	int n;
	cin >> n;
	int a[n];
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}

	int maxi = INT_MIN;
	int mini = INT_MAX;

	int pre[n + 1] {};
	pre[0] = a[0];

	for (int i = 1; i < n; i++) {
		pre[i] = pre[i - 1] + a[i];
		if (pre[i] > maxi) {
			maxi = pre[i];
		}

		if (pre[i] < mini) {
			mini = pre[i];
		}
	}

	int freq[maxi + 1] {};

	for (int i = 0; i < n; i++) {
		int element = pre[i];
		freq[element]++;
	}

	freq[0]++;

	int ans = 0;
	for (int i = 0; i < maxi + 1; i++) {
		ans += ((freq[i] * (freq[i] - 1)) / 2);
	}

	cout << ans << endl;
}