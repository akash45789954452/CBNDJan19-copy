#include<iostream>
using namespace std;


const int N = 10;
int dx[] {1, 1, 2, 2, -1, -1, -2, -2};
int dy[] {2, -2, 1, -1, 2, -2, 1, -1};
int n;
int grid[N][N] {};
int TotalBoxes = 0;




void Input() {
	cin >> n;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> grid[i][j];
			if (grid[i][j] == 1) {
				TotalBoxes++;
			}
		}
	}
}

int ans = 0;

void F(int x, int y, int count) {

	if (grid[x][y] == 0) {
		return;
	}

	ans = max(ans, count);

	//Current State : F(x,y,count) :
	grid[x][y] = 0;

	for (int i = 0; i < 8; i++) {
		int nx = x + dx[i];
		int ny = y + dy[i];

		if (nx >= 0 and ny >= 0 and nx < n and ny < n and grid[nx][ny] == 1) {
			F(nx, ny, count + 1);
		}
	}


	grid[x][y] = 1;//backtracking
	return;
}



int main() {
	Input();

	if (grid[0][0] == 0) {
		cout << "No Solution Exists" << endl;
		return 0;
	}

	//Starting Point :
	F(0, 0, 1);
	cout << ans << endl;
	cout << TotalBoxes - ans << endl;

}