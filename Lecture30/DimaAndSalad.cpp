#include<iostream>
using namespace std;
int n, k;
int t[102] {0}, c[102] {0};

/*
	f(i,s) : Max taste by choosing some fruits from i to n and abtak ke
	chosen fruits ka sum is s.

	F(i,s) = max(Op1,Op2)

	Choose the current fruit:
	int Op1 = t[i]+F(i+1,s+t[i]-k*c[i]);

	Not choose the current fruit :
	int Op2 = 0 + F(i+1,s)

	F(n+1,s) : 0 when this is a valid path
	F(n+1,s) : -1e9 when this is an invalid path.

*/



int F(int i, int sum) {

	//Current State : F(i,sum) :
	//Stopping Point :

	if (i == n + 1) {
		if (sum == 0) {
			return 0;
		} else {
			return -1e9;
		}
	}


	//Next State and Task :
	//Choosing the current fruit :
	int Op1 = t[i] + F(i + 1, sum + t[i] - k * c[i]);

	//Not Choosing the current fruit :
	int Op2 = 0 + F(i + 1, sum);

	int ans = max(Op1, Op2);
	return ans;
}


int main() {

	cin >> n >> k;
	for (int i = 1; i <= n; i++) {
		cin >> t[i];
	}

	for (int i = 1; i <= n; i++) {
		cin >> c[i];
	}

	int ans = F(1, 0);

	if (ans < 0) {
		cout << -1 << endl;
	} else {
		cout << ans << endl;
	}
}