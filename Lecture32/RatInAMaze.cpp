#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int n;
char maze[1002][1002];
bool visited[1002][1002];

int dx[] {0, 0, 1, -1};
int dy[] {1, -1, 0, 0};
char directionLabel[] {'R', 'L', 'D', 'U'};


/*
	If current box is x,y next box can be x+dx[i], y+dy[i]
	where i can go from 0 to 3.

	(2,3) -------- >
	x,y ---------- > (x+0,y+1) : Right direction.
	x,y ---------- > (x+0,y-1) : Left Direction
	x,y ---------- > (x+1,y+0) : Down Direction
	x,y ---------- > (x-1,y+0) : Up direction
*/


//This below vector will store all the paths for me.
vector<string>paths;
//path[i] : One of the Solution.


/*

	F(x,y,Currentpath) : x,y to n,m path find kar rahe hain and abtak
	ka path is stored in current path.

	currentpath aapke liye sirf ek current rasta jo aapne follow kiya hain
	usko store kar raha hain

	and

	vector<string>paths : saare paths ko store kar rha hain.

	Main individual string ko sort nahi kar raha hu :

	Main poore vector ko sort kar raha hu that means lexo order me
	paths print karva raha hu.
	LLRD :    DLLR(x)
	DDLR
	RLRD


	DDLR
	LLRD
	RLRD


*/

void F(int x, int y, string currentpath) {

	//Stopping Point:
	if (x == n and y == n) {
		//I have found a path and that path is stored in currentpath.
		paths.push_back(currentpath);
		return;
	}

	if (visited[x][y] == 1) {
		return;
	}


	visited[x][y] = 1;
	//From my current box will try to go in all the four directions

	for (int i = 0; i < 4; i++) {
		//Current Box : x,y
		//Next Box where you want to go : nx,ny
		int nx = x + dx[i];
		int ny = y + dy[i];

		//Check if nx,ny is valid or not .

		if (nx >= 1 and nx <= n and ny >= 1 and ny <= n and visited[nx][ny] == 0) {
			F(nx, ny, currentpath + directionLabel[i]);
		}
	}


	visited[x][y] = 0;//Backtracking
	return;
}


int main() {
	cin >> n;
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			cin >> maze[i][j];
			if (maze[i][j] == '0') {
				visited[i][j] = 1;
			}
		}
	}


	if (maze[1][1] == '0' or maze[n][n] == '0') {
		cout << "";
		return 0;
	}

	//Starting Point :
	F(1, 1, "");

	//All the paths are now stored paths vector.
	sort(paths.begin(), paths.end());


	for (int i = 0; i < paths.size(); i++) {
		cout << paths[i] << " ";
	}
}