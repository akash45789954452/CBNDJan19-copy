#include<iostream>
#include<algorithm>
using namespace std;

bool compare(int x, int y) {
	if (x < y) {
		return false;
	} else {
		return true;
	}
}

void Sort(int a[], int n) {

	for (int i = 0; i < (n - 1); i++) {
		int flag = 0;
		for (int j = 0; j < n - i - 1; j++) {

			if (compare(a[j], a[j + 1]) == false) {
				flag = 1;
				swap(a[j], a[j + 1]);
			}

		}

		if (flag == 0) {
			break;
		}
	}

}



int main() {

	int n;
	cin >> n;

	int a[n];
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}

	Sort(a, n);

	for (int i = 0; i < n; i++) {
		cout << a[i] << " ";
	}


}