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


double Derivative(double x, double b, double c) {
	return ((((2 * x) + b) * sin(x)) - (((x * x) + (b * x) + c) * cos(x)));
}


double IsThisJee(double b, double c) {

	double s = 0, e = PI / 2;
	double ans = -1;//This is a variable that stores the potential answer we are trying to find.

	while ((e - s) > 1e-6) {

		double m1 = s + (e - s) / 3;
		double m2 = e - (e - s) / 3;

		if (F(m1, b, c) > F(m2, b, c)) {
			s = m1;
			ans = m2;
		} else if (F(m1, b, c) < F(m2, b, c)) {
			e = m2;
			ans = m1;
		} else {
			s = m1, e = m2;
			ans = m1;
		}

	}

	return ans;
}




int main() {


	//Computation : 100000*Log(157079534) = 10^5 * 60 : (6*10^6)

	int t;
	cin >> t;
	while (t > 0) {

		double b, c;
		cin >> b >> c;

		double ans = IsThisJee(b, c);
		cout << fixed << setprecision(10) << F(ans, b, c) << endl;

		t--;
	}

}