#include<iostream>
#include<math.h>
#include<iomanip>
using namespace std;
#define PI 3.141592653

double Function(double x, double b, double c) {
	return ((x * x) + (b * x) + c) / sin(x);
}

double Derivative(double x, double b, double c) {
	return (((2 * x) + b) * sin(x) - ((x * x) + b * x + c) * cos(x));
}


double IsthisJee(double b, double c) {

	double s = 0;
	double e = PI / 2;

	int count = 0;
	double ans = 0;

	while (s <= e) {
		double mid = (s + e) / 2;
		double val = Derivative(mid, b, c);

		if (val < 0) {
			s = mid;
			ans = mid;
		} else {
			e = mid;
			ans = mid;
		}

		count++;
		if (count > 100) {
			//If this loops runs for 10^30 then stop.
			break;
		}
	}

	return ans;
}


double IsthisJee2(double b, double c) {

	double s = 0;
	double e = PI / 2;
	double ans = 0;

	while ((e - s) > 1e-6) {

		double m1 = s + (e - s) / 3;
		double m2 = e - (e - s) / 3;



		if (Function(m1, b, c) > Function(m2, b, c)) {
			s = m1;
			ans = m2;
		} else if (Function(m1, b, c) < Function(m2, b, c)) {
			e = m2;
			ans = m1;
		} else {
			s = m1;
			e = m2;
			ans = m1;
		}
	}

	return ans;
}

double IsthisJee3(double b, double c) {

	double s = 0;
	double e = PI / 2;
	double ans = 0;

	while ((e - s) > 1e-6) {

		double m1 = s + (e - s) / 3;
		double m2 = e - (e - s) / 3;
		if (Function(m1, b, c) > Function(m2, b, c)) {
			s = m1;
		} else if (Function(m1, b, c) < Function(m2, b, c)) {
			e = m2;
		} else {
			s = m1;
			e = m2;
		}
	}

	return s;
}




int main() {

	int t;
	cin >> t;

	while (t > 0) {

		double b, c;
		cin >> b >> c;

		double x = IsthisJee(b, c);
		cout << fixed << setprecision(10) << Function(x, b, c) << endl;;
		double x2 = IsthisJee2(b, c);
		cout << fixed << setprecision(10) << Function(x2, b, c) << endl;
		double x3 = IsthisJee2(b, c);
		cout << fixed << setprecision(10) << Function(x3, b, c) << endl;

		t--;
	}


}