#include<iostream>
#include<climits>
using namespace std;
/*

	F(a, b) : Minimum Steps to reach n from 1, 1.
	F(a, b) = 1 + min(F(a + b, b), F(a, a + b));
	For All x is a number less than or equal to n.
	F(n, x) = 0 ;
	F(x, n) = 0;
	F(t, x) = Infinity where t > n.
	F(x, t) = Infinity where t > n.

	int ke ander : 10^9 tak store kar sakte hain.
	int x=INT_MAX : You have stored the max value inside the x.
	x+1 : not possible overflow happens.

	int x=1e8 : x+2 allowed hain.

	Computations : 2^n * 1

	Recurtion from front :

	Recursion from back : WHy recursion from back is better ?
	Computation will reduce.

*/
int n;

int F(int a, int b) {

	//Stopping Point :
	if (a > n or b > n) {
		return 1e8; //Remember to cater overflows. : 1*10^8
	}

	if (a == n or b == n) {
		return 0;
	}


	//Current State : F(a,b) :
	int Op1 = F(a + b, b);
	int Op2 = F(a, a + b);

	int ans = 1 + min(Op1, Op2);
	return ans;
}



int main() {
	cin >> n;

	//Starting Point :
	int ans = F(1, 1);
	cout << ans << endl;
	//cout << INT_MAX + 1 << endl;
}