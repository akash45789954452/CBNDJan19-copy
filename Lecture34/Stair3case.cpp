#include<iostream>
#include<iomanip>
#include<climits>
#include<cstring>
using namespace std;

/*

	F(0) : Min steps from 0 to nth stair.
	F(0) : min(op1, op2);

	op1 = 1 + f(1);
	op2 = 1 + f(0 + m[0]);


	F(n) : 0

*/



int F(int x, int n, bool * visited, int *m) {

	//Stopping Point :
	if (x == n) {
		return 0;
	}
	/*
		Current State : F(x)

		Not Required.


		Why the line 35 is not required because we will never
		go to a state that is visited.

		if (visited[x] == 0) {
			return 0;
		}
	*/

	//mark xth stair as visited.
	visited[x] = 1;

	int Op1 = INT_MAX, Op2 = INT_MAX;

	//When I take 1 step jump.
	if (x + 1 <= n and visited[x + 1] == 0) {
		Op1 = 1 + F(x + 1, n, visited, m);
	}


	//When I take value kadam ka jump :
	if (x + m[x] <= n and x + m[x] >= 0 and visited[x + m[x]] == 0) {
		Op2 = 1 + F(x + m[x], n, visited, m);
	}

	visited[x] = 0;//This is backtracking.

	return min(Op1, Op2);
}


int main() {

	int t;
	cin >> t;

	while (t > 0) {

		int n;
		cin >> n;

		int m[n];
		for (int i = 0; i < n; i++) {
			cin >> m[i];
		}

		bool visited[n] {};

		//Starting Point:
		int ans = F(0, n, visited, m);
		cout << ans << endl;

		//memset function : -1,0,1 se initialise karne me help karta hain.
		//sizeof() : Size of the container : Precaution :
		memset(visited, 0, sizeof(visited)); //Intialise all the boxes to 0.

		t--;
	}

}