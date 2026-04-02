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
	int count = 0;//To Stop the loop as we are applying BS on decimal Point Numbers.

	double ans = -1;//This is a variable that stores the potential answer we are trying to find.

	while (s <= e) {
		double mid = (s + e) / 2;
		double slope = Derivative(mid, b, c);

		if (slope > 0) {
			ans = mid;
			e = mid;
		} else {
			ans = mid;
			s = mid;
		}

		count++;
		if (count > 100) {
			//Aapne range 10^30 tak kaam kar liya hain that means
			//most probably answer variable me jo answer stored hain
			//that should be acceptable.
			break;
		}
	}

	return ans;
}




int main() {



	//Computation : 100000*Log2(157079534) = 10^5 * 60 : (6*10^6)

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