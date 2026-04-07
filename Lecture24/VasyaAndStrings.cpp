#include<iostream>
using namespace std;

int n, k;
char ch[100003];

/*
	In this function you want to change the character x given an parameter with
	the other character.
	This x is not a character but instead a character variable whose value is
	given by the user in the main function.

	cout << x << " " << 'x' << endl;


	Logic : Maximum substring length jisme x ki value vala character
	k times aaraha hain at max.

*/

int Solve(char x) {

	int s = 0, e = 0;

	int count = 0;
	int countx = 0;
	int ans = 0;

	for (; e < n; e++) {

		//Expansion ki condition :
		if (ch[e] == x) {
			countx++;
		}


		//Shrinking : If you are at undesired window :
		while (s <= e and countx > k) {

			if (ch[s] == x) {
				countx--;
			}

			s++;
		}

		//Update:
		count = e - s + 1;
		ans = max(ans, count);
	}


	return ans;
}


int main() {
	cin >> n >> k;
	cin >> ch;

	//I want to change a->b in the given tc.
	int Op1 = Solve('a');

	//I want to change b->a in the given tc.
	int Op2 = Solve('b');

	cout << max(Op1, Op2) << endl;
}