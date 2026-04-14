#include<iostream>
#include<algorithm>
#include<vector>
#include<string>
using namespace std;


static bool compare(string &x, string &y) {
	string xy = x + y;
	string yx = y + x;

	if (xy > yx) {
		return true;
	} else {
		return false;
	}
}


string largestNumber(vector<int>&v) {

	int flag = 1;
	for (int i = 0; i < v.size(); i++) {
		if (v[i] != 0) {
			flag = 0;
		}
	}

	if (flag == 1) {
		return "0";
	}

	//Convert this int vector to string vector.
	vector<string>ans;
	for (int i = 0; i < v.size(); i++) {
		int element = v[i];
		string s = to_string(element);
		ans.push_back(s);
	}


	//Sort this String vector on the basis of comparator
	sort(ans.begin(), ans.end(), compare);


	//Form the final string.
	string final{""};

	for (int i = 0; i < ans.size(); i++) {
		final = final + ans[i];
	}


	//Return the final string.
	return final;
}


int main() {

	int n;
	cin >> n;
	vector<int>v(n);
	for (int i = 0; i < n; i++) {
		cin >> v[i];
	}

	cout << largestNumber(v) << endl;

}