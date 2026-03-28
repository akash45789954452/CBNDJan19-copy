#include<iostream>
using namespace std;
#define ll long long

char Recipe[101];
ll nb, ns, nc;
ll pb, ps, pc;
ll r;
ll sb = 0, ss = 0, sc = 0;

void Solve() {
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
	Solve();

	ll s = 0, e = 1e12 + 101;
	ll ans = 0;
	while (s <= e) {

		ll mid = (s + e) / 2;
		//Kya main Mid Amount of Hamburgers bana paaraha hu?

		ll BM = 0, CM = 0, SM = 0;

		BM = ((mid * sb) - nb) * pb;
		if (BM < 0) {
			BM = 0;
		}

		SM = ((mid * ss) - ns) * ps;
		if (SM < 0) {
			SM = 0;
		}

		CM = ((mid * sc) - nc) * pc;
		if (CM < 0) {
			CM = 0;
		}

		ll EM = CM + BM + SM;

		if (EM <= r) {
			ans = mid;
			s = mid + 1;
		} else {
			e = mid - 1;
		}
	}


	cout << ans << endl;
}