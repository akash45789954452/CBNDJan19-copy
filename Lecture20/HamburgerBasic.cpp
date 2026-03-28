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

	//cout << sb << " " << ss << " " << sc << endl;

	int count = 0;//Kitne Hamburgers aapne bana liye hain.

	while (r > 0) {
		int BM = 0, CM = 0, SM = 0;
		nb -= sb;
		if (nb < 0) {
			BM = (-1) * (nb * pb);
			nb = 0;
		}

		ns -= ss;
		if (ns < 0) {
			SM = (-1) * (ns * ps);
			ns = 0;
		}

		nc -= sc;
		if (nc < 0) {
			CM = (-1) * (nc * pc);
			nc = 0;
		}

		int EM = BM + SM + CM;
		r -= EM;
		if (r >= 0) {
			count++;
		}
	}

	cout << count << endl;




}