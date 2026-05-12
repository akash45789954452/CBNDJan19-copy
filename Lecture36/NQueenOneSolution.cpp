#include<iostream>
#include<vector>
#include<string>
using namespace std;



/*

    F(0) : Are you able to put queen in every row from 0th row till n-1.
    F(0) : Try to Put queen in every column of the current row , Ask recursion to solve for rest of the matrix.


    Since We are printing all the solutions out F(0) will always be false.

*/

bool CanPlace(int row, int col, int n, vector<string>&current) {

    //Check the current row : For the current question useless work still doing it.
    for (int c = 0; c < col; c++) {
        if (current[row][c] == 'Q') {
            return false;
        }
    }


    //Check the current column :
    for (int r = 0; r < row; r++) {
        if (current[r][col] == 'Q') {
            return false;
        }
    }


    //Check the principle Diagonal :
    int r = row, c = col;
    while (r >= 0 and c >= 0) {
        if (current[r][c] == 'Q') {
            return false;
        }

        r--;
        c--;
    }



    //Check the secondary Diagonal :
    r = row, c = col;
    while (r >= 0 and c < n) {
        if (current[r][c] == 'Q') {
            return false;
        }

        r--;
        c++;
    }


    //You can put the queen at the current box  i.e. row,col.
    return true;

}


bool F(int row, vector<string>&current, vector<vector<string>>&ans, int n) {

    //Stopping Point :
    if (row == n) {
        //Now You have one representation and that representation is stored in current vector.
        //Add this current representation to the total representation collection.
        ans.push_back(current);
        return false;//Why false because we want all the representation.
        //Symbolising mujhe answer nahi mila jabki mil gaya so recursion aur answer dhundne ki koshish karega.
    }



    //Current State : F(row) : You are at row no row.
    //Task : For the current row aap har column par queen ko rakhne ki koshish karo and ask recursion baaki chessboard vo bill fill kardo (baaki rows me queen vo put karde.)

    for (int col = 0; col < n; col++) {

        /*
        Now for the current col of the current row I am asking the
        question : Iam I able to put queen here ? if yes then ask recursion ki
        baaki rows me queen tum rakhdo.
        */

        if (CanPlace(row, col, n, current) == 1) {
            current[row][col] = 'Q';

            /*
            Smaller version :
            You are asking recursion are you able to put queen from
            row+1 till n-1.
            */
            bool smallans = F(row + 1, current, ans, n);

            //This below is useless in all representation printing.
            if (smallans == true) {
                return true; //If this main current row ke baaki bache huye col par nahi jaaunga pichli row par jaaunga stating mujhe answer mil gaya ab vapas jao.
            }



            //When I am here :
            /*
            For my current row , current col is not the correct
            place to put queen, hence your assumption of putting
            queen here was wrong now try to put queen on next
            column of the current row but before that remove
            the current queen from the current row,column.
            */

            current[row][col] = '.';//Backtracking
        }
    }



    //You have tried all the columns for the current row : And If I am here
    //that means compiler will think that he was not able to find even a single solution.
    //If though he has as we are only returning false from base condition.

    return false;//will think that Current row se answer nahi mila.
}



vector<vector<string>> solveNQueens(int n) {
    vector<vector<string>>ans;//This is going to store all the possible representation.
    vector<string>current(n, ""); //This is going to store one representation of chessboard.
    string s(n, '.');//You have created a string of size n and every character is a dot.

    for (int i = 0; i < n; i++) {
        current[i] = s;//This is going to make your chess board intialise with dot.
    }

    //Starting Point :
    bool useless = F(0, current, ans, n);
    return ans;
}

void PrintUsingForLoop(vector<vector<string>>&ans) {


    //Resolving the First Dimension : You are printing all the representation of chessboard.
    for (int i = 0; i < ans.size(); i++) {

        //Resolving the Second Dimension : You are printing one representation of chessboard.
        // ans[i] : vector<string>
        for (int j = 0; j < ans[i].size(); j++) {
            //Resolving the third Dimenstion :Printing the current row of the current representation.
            cout << ans[i][j] << endl;
        }

        //Maine ek representation print karva di hai, next karvao.
        cout << endl;
    }


    cout << endl << "-------------------------------" << endl;
}

void PrintUsingForEachLoop(vector<vector<string>>&ans) {


    /*
    For Every element of this container x that will be represented by y do this task.
    */

    //Resolving the First Dimension : You are printing all the representation of chessboard.
    for (vector<string>x : ans) {

        //Resolving the Second Dimension : You are printing one representation of chessboard.
        // ans[i] : vector<string>
        for (string y : x) {
            //Resolving the third Dimenstion :Printing the current row of the current representation.
            cout << y << endl;
        }

        //Maine ek representation print karva di hai, next karvao.
        cout << endl;
    }

    cout << endl << "-------------------------------" << endl;
}



int main() {

    int n;
    cin >> n;

    //3-D Structure :
    vector<vector<string>>ans = solveNQueens(n);

    if (ans.size() == 0) {
        cout << "No Solution Exists" << endl;
    }

    //Print this vector<vector<string>>ans :
    PrintUsingForLoop(ans);
    PrintUsingForEachLoop(ans);
}