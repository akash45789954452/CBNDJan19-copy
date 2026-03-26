#include<iostream>
using namespace std;
#define ll long long


int main() {

	ll n, m;
	cin >> n >> m;
	if (m >= n) {
		cout << n << endl;
		return 0;
	}

	ll s = 0, e = 2e9;//2*10^9
	ll ans = -1;

	while (s <= e) {
		ll mid = (s + e) / 2;

		ll target = n - m;
		ll value = (mid * (mid + 1)) / 2;

		if (value >= target) {
			ans = mid;
			e = mid - 1;
		} else {
			s = mid + 1;
		}
	}

	cout << m + ans << endl;




}