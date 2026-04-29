#include<iostream>
using namespace std;
int n, m;
char a[1001][1001];
#define mod 1000000007



int F(int x, int y) {
	//Stopping Point :
	if (x == n and y == m) {
		return 1;
	}

	int Op1 = 0, Op2 = 0;

	//I am going right:
	if (x + 1 <= n and a[x + 1][y] == '.') {
		Op1 = F(x + 1, y);
	}

	//I am going Down:
	if (y + 1 <= m and a[x][y + 1] == '.') {
		Op2 = F(x, y + 1);
	}

	return (Op1 + Op2) % mod;
}


int main() {
	cin >> n >> m;

	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			cin >> a[i][j];
		}
	}

	cout << F(1, 1) << endl;

}