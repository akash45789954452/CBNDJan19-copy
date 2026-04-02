#include<iostream>
using namespace std;
#define ll long long

char Recipe[101];
ll sb = 0, ss = 0, sc = 0;
ll nb, ns, nc;
ll pb, ps, pc;
ll r;

void Count() {
	for (int i = 0; Recipe[i] != '\0'; i++) {
		if (Recipe[i] == 'B') {
			sb++;
		} else if (Recipe[i] == 'S') {
			ss++;
		} else {
			sc++;
		}
	}
}


int main() {

	cin >> Recipe;
	cin >> nb >> ns >> nc;
	cin >> pb >> ps >> pc;
	cin >> r;

	Count();

	ll s = 0, e = 1e12 + 100;

	ll ans = 0;
	while (s <= e) {

		ll mid = (s + e) / 2;
		ll BM = 0, SM = 0, CM = 0;

		BM = (((mid * sb) - nb) * pb);
		if (BM < 0) {
			BM = 0;
		}

		SM = (((mid * ss) - ns) * ps);
		if (SM < 0) {
			SM = 0;
		}

		CM = (((mid * sc) - nc) * pc);
		if (CM < 0) {
			CM = 0;
		}

		ll EM = BM + SM + CM;
		if (EM <= r) {
			ans = mid;
			s = mid + 1;
		} else {
			e = mid - 1;
		}

	}

	cout << ans << endl;

}
