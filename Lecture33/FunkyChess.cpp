#include<iostream>
using namespace std;


const int N = 10;
int dx[] {1, 1, 2, 2, -1, -1, -2, -2};
int dy[] {2, -2, 1, -1, 2, -2, 1, -1};
int n;
int grid[N][N] {};
int TotalBoxes = 0;


/*
	Q. Maximum number of boxes where the knight is able to travel in
	   a single path.


	Implementation 01:
	F(x,y) : Maximum number of boxes where the knight is able to travel in
	   		 a single path.
			Maximum number of boxes where the knight is able to travel
			in the current path till x,y from 1,1.

	This above Implementation is tough ?
	1. Recursive Relation Sochna.
	2. What is my stopping point?


	F(x,y,count) : Current path me from 1,1 to x,y aapne count
				   Number of steps liye hain.

	But Hume to maximum nikalna hain?
	Hum har bar count ka max maintain kar lenge.
	How ?

	By maintaining a global variable ans.
	and always taking max between ans and count.


	ans : Stores the maximum steps you can have travelled till now
	in a single path.

	count : Current path me kitne steps the.

	//Recursive Relation.
	F(x,y,count) : F(nx,ny,count+1) par chale jao.

	I need a visited vala matrix also.
	Can we not do the visited matrix ka
	kaam in the input matrix only as in input matrix we are not doing
	anything.

	input[x][y] = 0 THis is the box where the knight cannot go as given in the question.
	input[x][y] = 1 THis is the box where the knight can go.

	input[x][y] = 0 : This is a visited box.

	visited : We only want to go to a box that is unvisited in the
	current path.

*/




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

	//Stopping Point : We don't know.
	ans = max(ans, count);

	grid[x][y] = 0;

	for (int i = 0; i < 8; i++) {
		int nx = x + dx[i];
		int ny = y + dy[i];

		if (nx >= 0 and ny >= 0 and nx < n and ny < n and grid[nx][ny] == 1) {
			F(nx, ny, count + 1);
		}
	}


	//When you are here :
	/*
		This means you have explored all the paths from x,y and now
		are returning to the previous state which has called F(x,y,).

		Now you have to make this x,y available again because
		there might be another way to revisit this box.
		This should be allowed.
	*/

	grid[x][y] = 1;//backtracking
	return;
}





int main() {
	Input();

	if (grid[0][0] == 0) {
		cout << "No Solution Exists" << endl;
		return 0;
	}


	// grid[0][0] = 0; //Now 0,0 is visited.

	//Starting Point :
	F(0, 0, 1);
	cout << ans << endl;
	cout << TotalBoxes - ans << endl;



}