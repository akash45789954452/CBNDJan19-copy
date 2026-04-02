#include<iostream>
#include<math.h>
#include<algorithm>
#include<climits>
#include<iomanip>
using namespace std;
#define PI 3.14159265


double F(double x, double b, double c) {
	return (((x * x) + (b * x) + c) / sin(x));
}


int main() {

	/*

		//Computations : Range [0.000001 se PI/2]
		//Above range ki length hain : PI/2 - 0.000001 = 157079533

		//You have 157079534 this many numbers in above range :

		//Computation : 157079534 * 100000 = ~ 10^14

		int t;
		cin >> t;
		while (t > 0) {

			double b, c;
			cin >> b >> c;

			double mini = 1e12;

			for (double x = 0.000001; x < (PI / 2); x = (x + 0.000001)) {

				double ans = F(x, b, c);
				if (mini < ans) {
					mini = ans;
				}

			}


			t--;
		}
	*/

	/*	cout << max(89, 900) << endl;
		cout << max(10, max(78, 111)) << endl;
		cout << max(min(1, 18), max(78, 111)) << endl;
		cout << max({9, 11, 3, 19, 98, 1112, 22}) << endl;
		cout << min({9, 11, 3, min(7, 11), 98, 1112, 22}) << endl;

		int a[] {3, 1, 5, 19, 17};
		int n = 5;

		sort(a, a + n);
		for (int x : a) {
			cout << x << " ";
		}
	*/

	int maxi = INT_MIN;
	long long int mini = LONG_MAX;

	double t = 4561.7123457891;

	//6 Significant Digit ko produce karega output me.
	cout << setprecision(6) << t << endl;
	cout << fixed << setprecision(6) << t << endl;


}