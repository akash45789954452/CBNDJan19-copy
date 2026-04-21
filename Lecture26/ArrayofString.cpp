#include<iostream>
#include<string>
#include<vector>
using namespace std;


int main() {

	//String of vector (Not Allowed)


	//Array of String (Allowed)

	//Every index of this array s is a string.
	//s[i] : ek string hoga.
	string s[10];
	//This is nothing but similar to your 2-d Character array (Both)
	string s1[10] {"Mayank", "Rahul", "Atul"};

	string s2[] {"Mayabnk", "Samay"};
	string s3[] {"Mayank", {'S', 'a', 'y', 'a', 'n', 'k', '\0'}};

	cout << s1[1] << endl;//Rahul //This is a string
	s1[1].push_back('4');
	cout << s1[1] << endl;//Rahul1
	s1[1].pop_back();
	cout << s1[1] << endl;//Rahul

	cout << s1[1][3] << endl;//u : This is a character



	//Vector of String (Allowed)
	//Every index of this vector st is a string.
	//st[i] : ek string hoga.
	vector<string>st{"Mayabnk", "Samay"};
	vector<string>st1{"Mayabnk", {'S', 'a', 'y', 'a', 'n', 'k', '\0'}};
	cout << st1[1] << endl;//Rahul //This is a string
	st1[1].push_back('4');
	cout << s1[1] << endl;//Rahul1
	st1[1].pop_back();
	cout << st1[1] << endl;//Rahul

	cout << st1[1][3] << endl;//u : This is a character

	st.push_back("Atul");

	string str{"Ashima"};
	st.push_back(str);





}