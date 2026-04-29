#include<iostream>
using namespace std;

int n, h, l, r;
int a[2002] {}; //1 based indexing will be followed.


/*
	F(x,wt) : Maximum good sleep from 1st index to nth index where the current
	waking time is wt.

*/

int F(int x, int wt) {

	//Stopping Point:

	if (x == n + 1) {
		return 0;
	}
	/*
		Current State : F(x,wt)
		Current waking time is : wt
		So for sleeping you have 2 options either go to sleep after a[x] hours or a[x]-1 hours.

	*/

	//Aap a[x] hour ke baad sone gaye.
	int Op1_WakingTime = (wt + a[x]) % h;

	//Aap a[x]-1 hour ke baad sone gaye.
	int Op2_WakingTime = (wt + a[x] - 1) % h;


	int ans1 = 0;//Ye mujhe ye batata hain ki current sleep me agar aap a[x] hour ke baad
	//sone jaaoge to vo good hain ki nhi initially maine non good mana hain.


	int ans2 = 0;//Ye mujhe ye batata hain ki current sleep me agar aap a[x]-1 hour ke baad
	//sone jaaoge to vo good hain ki nhi initially maine non good mana hain.

	if (Op1_WakingTime >= l and Op1_WakingTime <= r) {
		ans1 = 1;
	}

	if (Op2_WakingTime >= l and Op2_WakingTime <= r) {
		ans2 = 1;
	}


	//Assuming You go to sleep after a[x] hours.
	int Op1 = ans1 + F(x + 1, Op1_WakingTime);

	//Assuming You go to sleep after a[x]-1 hours.
	int Op2 = ans2 + F(x + 1, Op2_WakingTime);


	return max(Op1, Op2);
}

int main() {
	cin >> n >> h >> l >> r;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}

	//Starting Point
	int ans = F(1, 0);
	cout << ans << endl;

}