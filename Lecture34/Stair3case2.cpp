#include<iostream>
#include<climits>
using namespace std;

/*
	F(0,0) : Mujhe 0th stair tak pahuchne me 0 steps lage hain.

	F(x,count) : Mujhe xth stair tak pahuchne me count steps lage hain.

	ans : To store the minimum across all the paths.
	count : Current path me steps kitne lage hain.

*/

int ans = INT_MAX;

void F(int x, int count, int n, bool *visited, int *m) {

	if (x == n) {
		ans = min(ans, count);
		return;
	}


	visited[x] = 1;

	//Option1 : When I take 1 step Jump.
	if (x + 1 <= n and visited[x + 1] == 0) {
		F(x + 1, count + 1, n, visited, m);
	}


	//When I take value kadam ka jump :
	if (x + m[x] <= n and x + m[x] >= 0 and visited[x + m[x]] == 0) {
		F(x + m[x], count + 1, n, visited, m);
	}

	visited[x] = 0;//This is backtracking.
	return;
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
		F(0, 0, n, visited, m);
		cout << ans << endl;

		//For every new Test case answer should be INT_MAX.
		ans = INT_MAX;

		t--;
	}

}