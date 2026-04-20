#include<iostream>
using namespace std;


//Defintion of F(x) : Multiply a from 1 to b. i.e. (b times).
//Recursive Relation : F(x) : a* F(x+1).

int a, b;

int F(int x) {

	//Currently We are solving for the state F(x).
	//Stoping Point : Smallest Subproblem jiska answer aapko pata hain.

	// if (x == b) {
	// 	//We are at the state : F(b) : a
	// }

	if (x == b + 1) {
		//We are at the state : F(b+1) : 1
		return 1;
	}


	//Task and Next State : Recursive Relation.
	//If You are at line 26 that means you have not hit line 19.
	//Current State is F(x) :
	//This variable answer stores the value of the current state.
	int ans = a * F(x + 1);

	//When you are at line number 31 that means you have the answer
	//for the current state F(x).
	//return that answer.

	return ans;
}



int main() {
	cin >> a >> b;

	//Starting Point:
	int ans = F(1);
	cout << ans << endl;

}