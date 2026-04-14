#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;


/*
	How am I gonna take input of pairs?
	Second How am i gonna sort them based on their first or second values?
	How am I gonna know which pair is at which index as we have to print the index only.

	n  :	5
	P0 :	1 7
	P1 :	6 4
	P2 :	2 10
	P3 :	9 8
	P4 : 	3 5

	//This vector stores the first of all the pairs.
	vector<int>first{1,6,2,9,3};

	//This vector stores the second of all the pairs.
	vector<int>second{7,4,10,8,5}:


	P3 : {first[3],second[3]}

	If we sort first and second vector : we are going to lose the pairs why ?

	If we sort the second vector in desc order which we want in case of sequence 1, vector second will look like this :

	vector<int>second{10,8,7,5,4}

	so now we cannot say P3 is : P3 : {first[3],second[3]}

	Also I don't want the extra elements which are not part of sequence 1.

	hence I cannot directly sort first or the second vector.


	To achieve all the things above I am taking two new vector :
	This vector will store the index(0 - based) of all the pairs that are part of sequence 1.
	vector<int>S1{0,2,4}

	This vector will store the index(0 - based) of all the pairs that are part of sequence 2.
	vector<int>S2{1,3}

	Now I can sort these S1 and S2 vectors.

	S1 : on the basis of the second value of the pair in desc. manner.
	S2 : on the basis of the first value of the pair in asc. manner.

	After the sort S1 would have been arranged like :
	S1{2,0,4} : Mera pair is not lost : Pair 2 is  : (first[2],second[2])


*/

vector<int>first, second;

//Compare Every two element of S1 and sort them in desc. manner of the second value.
bool C1(int x, int y) {


	/*
			x,y are the elements of S1 vector that means these are the 0-based
			index of pairs of the sequence 1.
			x comes before y.


			We are currently comparing these two pairs :
			Px : first[x],second[x]
			Py : first[y],second[y]


			All the work will be done in S1 vector.

	*/

	if (second[x] > second[y]) {
		return true;
	} else {
		return false;
	}
}


//Compare Every two element of S2 and sort them in asc. manner of the first value.
bool C2(int x, int y) {

	if (first[x] < first[y]) {
		return true;
	} else {
		return false;
	}
}


int main() {

	int n;
	cin >> n;
	vector<int>S1, S2;

	for (int i = 0; i < n; i++) {
		int x, y;
		cin >> x >> y;
		first.push_back(x);
		second.push_back(y);

		if (x < y) {
			//This pair will be part of S1.
			S1.push_back(i);

		} else {
			//This pair will be part of S2.
			S2.push_back(i);
		}
	}


	if (S1.size() > S2.size()) {

		//Build and Arrange S1.
		sort(S1.begin(), S1.end(), C1);

		cout << S1.size() << endl;
		for (int i = 0; i < S1.size(); i++) {
			cout << S1[i] + 1 << " ";
		}



	} else {

		//Build and Arrange S2.
		sort(S2.begin(), S2.end(), C2);

		cout << S2.size() << endl;
		for (int i = 0; i < S2.size(); i++) {
			cout << S2[i] + 1 << " ";
		}


	}


}