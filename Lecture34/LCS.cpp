#include<iostream>
using namespace std;

/*
	F(0,0) : LCS in S1 from 0 to n-1 and in S2 from 0 to m-1.
	where n,m are the size of s1 and s2.


*/

int n, m;

int F(string &s, string &t, int i, int j) {

	//Stopping Point :
	if (i >= n or j >= m) {
		return 0;
	}


	if (s[i] == t[j]) {

		int ans = 1 + F(s, t, i + 1, j + 1);
		return ans;//Mujhe mere current state ka answer mil gaya and I return.

	} else {

		//s[i]!=t[j]
		int Op1 = F(s, t, i + 1, j);//Skipping ith character
		int Op2 = F(s, t, i, j + 1);//Skipping jth character

		int ans = max(Op1, Op2);
		return ans;
	}

}


int longestCommonSubsequence(string s, string t) {
	// s1 = s, t1 = t;
	// return F1(0, 0);
	n = s.length();
	m = t.length();
	return F(s, t, 0, 0);
}

int main() {

	string s, t;
	cin >> s >> t;

	int ans = longestCommonSubsequence(s, t);
	cout << ans << endl;

}