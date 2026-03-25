#include<iostream>
#include<climits>
using namespace std;


int main() {

	int n;
	cin >> n;
	int a[n];
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}

	// for (int i = 0; i < n; i++) {
	// 	cout << a[i] << " ";
	// }
	// cout << endl;



	int maxi = INT_MIN;
	int mini = INT_MAX;

	int pre[n + 1] {};
	pre[0] = a[0];

	for (int i = 1; i < n; i++) {
		pre[i] = pre[i - 1] + a[i];
		if (pre[i] > maxi) {
			maxi = pre[i];
		}

		if (pre[i] < mini) {
			mini = pre[i];
		}
	}


	// If it is given that pre[i] can never be negative toh aapko
	// shifted freq array banane ki zarurat nahi hain.


	int freq[maxi - mini + 1] {};

	for (int i = 0; i < n; i++) {
		int oe = pre[i];
		int se = oe - mini;
		freq[se]++;
	}

	freq[0 - mini]++;//THis is to maintain 0 as element ki ek extra freq.

	/*
		We have stored freq of all the elements in the new shifted index.
		That would mean at 0 index of the freq array original element whose value is
		mini, Its frequency is stored.

		freq[0] par mini as element of the prefix ki freq stored hain.

		But mujhe 0 as element of the prefix ki frequency ko +1 karna hain
		So I need to find out 0 as element konse index par stored hoga in the shifted
		freq array.

		freq[] par 0 as the element stored hoga.

		pre[]{-3,2,1,1,0,2,2,-3,1,0};

		Mini = -3;

		Original Freq table :

	 Without shifting :        Shifting :
		-3 : 2                   0 : 2
		-2 : 0                   1 : 0
		-1 : 0                   2 : 0
		0  : 2 (here)            3 : 2 Plus one here.
		1  : 3                   4 : 3
		2  : 3                   5 : 3



		-3 Index par hu : 0 index par jaana chahta hu :
		oi=-3;
		si=-3-(-3) 0

		si=oi-mini;


		freq[0-mini] : this will give you the freq of 0 as the element in prefix array.
	*/

	int ans = 0;
	for (int i = 0; i < maxi - mini + 1; i++) {
		ans += ((freq[i] * (freq[i] - 1)) / 2);
	}

	cout << ans << endl;
}