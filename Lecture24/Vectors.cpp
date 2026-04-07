#include<iostream>
#include<vector>
using namespace std;

void Solve(vector<int>v) {


	return;
}


vector<int>Solve1(vector<int>&v) {
	vector<int>ans;

	return ans;
}


int main() {

	// vector<int>v;
	// vector<int>v1{1, 2, 3, 4, 5};
	// vector<int>v2 = v1;
	// vector<int>v3{1, 2, 6, 7, 8};

	// //Comparison  :
	// Solve(v);
	// vector<int>ans = Solve1(v);

	int n;
	cin >> n;

	vector<int>v;

	// cout << v4 << endl;

	for (int i = 0; i < n; i++) {
		int x;
		cin >> x;
		v.push_back(x);
	}

	cout << v.capacity() << endl;
	cout << v.size() << endl;

	for (int i = 0; i < n; i++) {
		cout << v[i] << " ";
	}

	cout << endl;

	vector<int>v1(n);

	// cout << v4 << endl;

	for (int i = 0; i < n; i++) {
		cin >> v1[i];
	}


	cout << v1.capacity() << endl;
	cout << v1.size() << endl;

	for (int i = 0; i < n; i++) {
		cout << v1[i] << " ";
	}
	cout << endl;

	v.resize(10);
	v.clear();

	if (v.empty() == 0) {
		//Empty hain.
	}

	cout << v1[v1.size() - 1] << endl;
	cout << v1.back() << endl;

	v1.pop_back();

	cout << v1[v1.size() - 1] << endl;
	cout << v1.back() << endl;



}