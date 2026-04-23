#include<iostream>
#include<climits>
using namespace std;

/*
	Recursion From back :
	Approach : based on the Similar Idea : RFF.
	F(x,y) : Steps from x,y to 1,1.

	F(x,y) = 1 + Op1;

	Where Op1 = F(x-y,y) when x-y is positive.
	or Op1=F(x,y-x) when y-x is positive.
*/

int F(int x, int y) {

	//Stopping Point:
	if (x == 1 and y == 1) {
		return 0;
	}

	//Task + Next State:
	//Current State : F(x,y)
	if (x - y > 0) {
		int Op1 = 1 + F(x - y, y);
		return Op1;
	}

	if (y - x > 0) {
		int Op1 = 1 + F(x, y - x);
		return Op1;
	}
}

int Solve(int n) {

	int ans = INT_MAX;//Across all the last steps pair paths which is minimum.

	for (int i = 1; i <= n - 1; i++) {
		/*
			Current Second Last Pair : (i,n-i):
			Task In Hand: Find out the steps from i,n-i to 1,1.
			Count : Current path me kitne steps liye.
		*/
		int count = F(i, n - i);//Starting Point. (1,4)
		ans = min(ans, count);
	}

	return 1 + ans;
}




int main() {

	int n;
	cin >> n;

	cout << Solve(n); //This function generates all the second last pairs.
}