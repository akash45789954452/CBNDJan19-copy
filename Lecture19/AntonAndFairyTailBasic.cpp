#include<iostream>
using namespace std;


int main() {

	int n, m;
	cin >> n >> m;

	if (m >= n) {
		cout << n << endl;
		return 0;
	}

	int days = 1;
	int BG = n;

	//Worst Case Computation:n=10^18 and m=10^17 Order ~n Computation : 10^18 me chalega.
	while (BG > 0) {
		BG -= days;
		if (BG <= 0) {
			break;
		}

		days++;
		BG += m;
		if (BG > n) {
			BG = n;
		}
	}

	cout << days << endl;

}