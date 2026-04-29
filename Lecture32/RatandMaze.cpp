#include<iostream>
using namespace std;
int n, m;
char maze[1002][1002];

int Solution[1002][1002] {};
int visited[1002][1002] {};



/*
	Solution[x][y] : 1 : x,y is part of the solution.
					 0 : x,y is not part of the solution.


	visited[x][y] : 1 : x,y is visited, you are not allowed to go to this box.
					0 : x,y is unvisited, you are allowed.


	F(x,y) : Are you able to find a rightmost path from x,y to n,m.

	F(n,m) = Are you able to find a rightmost path from n,m to n,m = 1.


*/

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


		//You have found a path to destination and returning a true value.
		return true;
	}


	//Current State : F(x,y) :
	//Check if you are at a valid box or not.
	if (visited[x][y] == 1) {
		//There is no path from this box return false.
		return false;
	}

	//Mark you current boxes :
	//Assume the current box is part of solution.
	Solution[x][y] = 1;

	//If you are here then that means previously this box was unvisited now make it visited.
	visited[x][y] = 1;


	//Currently I am at x,y and I am trying to go to right and down.

	//Since I want a rightmost path will always try to go to right first.

	if (y + 1 <= m and visited[x][y + 1] == 0) {
		//Right box is a valid box.

		//From x,y I ask recursion are you able to solve the problem from x,y+1
		bool rightans = F(x, y + 1);

		/*
			If rightans==1 that means from x,y+1 i am able to find a path till destination that means from x,y i am also able to find a path till destination because in step i can always go to x,y from x,y+1.
		*/


		if (rightans == 1) {

			/*
				Since rightans is 1 .
				will we try to find a downpath now?
				No.
			*/
			return true;
		}


		/*
			If rightanswer is zero that means recursion ko x,y+1 se destination tak koi answer nahi mila toh kya main yahi se false return kardu.

			No, because I can always do downwards from x,y.
		*/

	}


	if (x + 1 <= n and visited[x + 1][y] == 0) {

		bool downans = F(x + 1, y);

		if (downans == 1) {
			return true;
		}


		//if downans is 0 toh main kya false return kardu?
		//return false;
	}

	//meri assumption ki x,y solution ka part hona chahiye ye galat hain.
	Solution[x][y] = 0;//backtracking

	//Main agar is line par aaya hu that means recursion ko x,y se koi right me path nahi mila and down me path nahi mila hence main ye bol raha hu ki
	//x,y se koi path nahi hain return kardo false value.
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

	// if (visited[1][1] == 1) {
	// 	cout << "No path Possible" << endl;
	// 	return 0;
	// }

	if (ans == 0) {
		//You are not able to find any path :
		cout << "No Path Found" << endl;
	}



}