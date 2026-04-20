#include<iostream>
#include<vector>
#include<climits>
using namespace std;

/*
	F(x) : Min cost from xth stone to nth stone.
	F(x) = min(Op1, Op2);
	Op1 = abs(h[x] - h[x + 1]) + F(x + 1);
	Op2 = abs(h[x] - h[x + 2]) + F(x + 2);

	F(n) = 0;

	Computations : No of states * Transition Time : (2^n *1)

	F2(x) : Min cost from xth stone to 1st stone.
	F2(x) = min(Op1, Op2);
	Op1 = abs(h[x] - h[x - 1]) + F(x - 1);
	Op2 = abs(h[x] - h[x - 2]) + F(x - 2);

	F(1) = 0;
*/
int n;
vector<int>height;
//int height[100005];

int F(int x) {

	//Currently we are solving for state F(x).
	//Ending Point :

	if (x == n) {
		return 0;
	}

	int Op1 = abs(height[x] - height[x + 1]) + F(x + 1);

	int Op2 = INT_MAX;

	if (x + 2 <= n) { //Checking if it is a valid step or not.
		Op2 = abs(height[x] - height[x + 2]) + F(x + 2);
	}

	int ans = min(Op1, Op2);
	return ans;
}


int F2(int x) {

	//Currently we are solving for state F(x).
	//Ending Point :

	if (x == 1) {
		return 0;
	}

	int Op1 = abs(height[x] - height[x - 1]) + F2(x - 1);

	int Op2 = INT_MAX;

	if (x - 2 >= 1) { //Checking if it is a valid step or not.
		Op2 = abs(height[x] - height[x - 2]) + F2(x - 2);
	}

	int ans = min(Op1, Op2);
	return ans;
}



int main() {

	cin >> n;

	/*
	vector ka 0 zero index hamare kaam ka nahi hain
	usko hum kabhi bhi nahi chedenge.

		vector<int>height {0,10,30,40,20};
	*/
	height.resize(n + 1, 0);//main apne vector ka size n+1 bana raha hu and initialise 0 se kar raha hu.

	for (int i = 1; i <= n; i++) {
		cin >> height[i];
	}

	//Starting Point :
	int ans = F(1);
	int ans2 = F2(n);
	cout << ans << endl;
	cout << ans2 << endl;
}