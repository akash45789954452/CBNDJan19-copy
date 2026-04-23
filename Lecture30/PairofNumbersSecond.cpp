#include<iostream>
#include<climits>
using namespace std;

/*
	Recursion From back :
	F(x,y,count) : Steps upto x,y from last pair is count.

	F(x,y) = Op1;

	Where Op1 = F(x-y,y,count+1) when x-y is positive.
	or Op1=F(x,y-x,count+1) when y-x is positive.
*/


int ans = INT_MAX; //Across all the last steps pair paths which is minimum.


void F(int x, int y, int count) {

	//Stopping Point:
	if (x == 1 and y == 1) {
		//F(1,1,count) : Abtak ke path me kitne steps liye gaye is count.
		ans = min(count, ans);
		return;
	}

	//Task + Next State:
	//Current State : F(x,y)
	if (x - y > 0) {
		return F(x - y, y, count + 1);
	}

	if (y - x > 0) {
		return F(x, y - x, count + 1);
	}
}

int Solve(int n) {

	for (int i = 1; i <= n - 1; i++) {
		/*
			Current Second Last Pair : (i,n-i):
			Task In Hand: Find out the steps from i,n-i to 1,1.
			Count : Current path me kitne steps liye.
		*/
		F(i, n - i, 1); //Starting Point. (1,4)
	}
}


int main() {

	int n;
	cin >> n;

	Solve(n); //This function generates all the second last pairs.
	cout << ans << endl;
}