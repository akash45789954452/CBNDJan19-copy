#include<iostream>
#include<iomanip>
using namespace std;


int main() {

	double x = 345.992939392;
	cout << setprecision(6) << x << endl;
	cout << fixed << setprecision(6) << x << endl;

}