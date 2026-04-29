#include<iostream>
using namespace std;

int k;
/*
	F(n) : Total ways to eat n flowers from nth index to 1st index.

	F(n): F(n-1)+F(n-k);
	F(0)=1;
*/

int F(int n) {

	//Stopping Point
	if (n == 0) {
		return 1;
	}

	//Current State : F(n)
	//nth Flower is red:
	int Op1 = F(n - 1);


	//nth flower is white:
	int Op2 = 0;//If not able to eat white flowers so total ways in this path will be zero.
	if (n - k >= 0) {
		Op2 = F(n - k);
	}

	return Op1 + Op2;
}


int main() {
	int n;
	cin >> n >> k;

	//Starting Point:
	int ans = F(n);
	cout << ans << endl;
}