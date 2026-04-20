#include<iostream>
using namespace std;


int a, b;

//Computations : Total No of States * Transition Time. : (b+1)* 1 ~ (b)
//Total No of States = b+1
//Transition Time : Ek state se dusre me jaane me tumko kitna time laga.
//Current state ko build karne me kitna time laga.
//TT : ~ constant

int F(int x) {

	if (x == b + 1) {
		return 1;
	}

	int ans = a * F(x + 1);
	return ans;
}



int main() {
	cin >> a >> b;
	int ans = F(1);
	cout << ans << endl;
}