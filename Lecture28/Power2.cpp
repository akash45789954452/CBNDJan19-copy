#include<iostream>
using namespace std;

int a;

//Recursion from the end.
//F(x): Multiply a,x times.
//F(x) : a * F(x-1).

//Computations : b+1 * 1 = ~ b

int F(int x) {

	//Stopping Point :
	if (x == 0) {
		return 1;
	}

	//Task and Next State :
	//Currently we are calculating the answer for the state F(x).
	int ans = a * F(x - 1);


	//WE HAVE THE ANSWER FOR THE STATE F(X).
	return ans;
}


int main() {

	int b;
	cin >> a >> b;

	//Starting Point:
	int ans = F(b);

	cout << ans << endl;

}