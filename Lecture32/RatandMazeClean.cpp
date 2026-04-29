#include<iostream>
using namespace std;
int n, m;
char maze[1002][1002];

int Solution[1002][1002] {};
int visited[1002][1002] {};

bool F(int x, int y) {

	//Stopping Point :
	if (x == n and y == m) {
		Solution[x][y] = 1;

		//Print the Solution Matrix :
		for (int i = 1; i <= n; i++) {
			for (int j = 1; j <= m; j++) {
				cout << Solution[i][j];
			}
			cout << endl;
		}

		cout << "----------------------------------" << endl;

		//Mujhe answer mil gaya.
		//return true;

		//Mujhe answer nahi mila Isse recursion dusra answer find karne ki koshish karega.
		return false;
	}


	if (visited[x][y] == 1) {
		return false;
	}


	Solution[x][y] = 1;
	visited[x][y] = 1;


	if (y + 1 <= m and visited[x][y + 1] == 0) {
		bool rightans = F(x, y + 1);
		if (rightans == 1) {
			return true;
		}
	}

	//I will run the below line only when from x,y i have not found a path in right direction.
	if (x + 1 <= n and visited[x + 1][y] == 0) {
		bool downans = F(x + 1, y);
		if (downans == 1) {
			return true;
		}
	}




	//This is to mark previous solution me jo visited nodes the unko bhi unvisited mark karna padega.
	visited[x][y] = 0;
	Solution[x][y] = 0;//backtracking
	return false;
}

int main() {

	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			cin >> maze[i][j];
			if (maze[i][j] == 'X') {
				visited[i][j] = 1;
			}
		}
	}

	//Starting Point :
	int ans = F(1, 1);
	if (ans == 0) {
		cout << "No Path Found" << endl;
	}

}