#include<iostream>
#include<vector>
using namespace std;

// bool isSafe(int row,int col,vector<vector<char>> &board,int n){
    
//   int i = row;
//   int j = col;
// //   check row
// while(j >= 0){
//     if(board[i][j] == 'Q'){
//         return false;
//     }
//     j--;
// }

// // check left upper diagonal

// i = row;
//   j = col;
// while(i >= 0 && j >=0){
//     if(board[i][j] == 'Q'){
//         return false;
//     }
//     i--;
//     j--;
// }
// //check left lower diagonal
// i = row;
//   j = col;
// while(i < n && j >= 0){
//     if(board[i][j] == 'Q'){
//         return false;
//     }
//     j--;
//     i++;
// }

// // kahin pr bhi queen nahi mili
// // iska mtlb ye position safe hai 
// // iska mtlb return kardo true
// return true;
// }

// int printsolution(vector<vector<char>> &board, int n){
//     for(int i = 0; i < n; i++){
//         for(int j = 0; j < n; j++){
//             cout << board[i][j] << " ";
//         }
//         cout << endl;
//     }
//     cout << endl;
// }

// void solve( vector<vector<char>> &board,int col, int n){
//     // base case
//     if(col >= n){
//         printsolution(board, n);
//         return;
//     }

//     // 1 case solve kar doo baki recursion sambhal lega
//     for(int row=0; row < n; row ++){
//         if(isSafe(row,col,board,n)){
//             // rakh do 
//             board[row][col] = 'Q';
//             //recursion solution laega
//             solve(board, col+1, n);
//             // backtracking
//              board[row][col] = '-';
//         }
//     }
// }

// int main(){
//     int n = 6;
//     vector<vector<char>> board(n, vector<char>(n,'-'));
//     int col = 0;
//     //  0 -> empty cell5
//     // 1 queen at the cell
//     solve(board, 0, n);

//  return 0;
// }



// by maping --> doing complexity of safe funtion O(1)
#include<unordered_map>
unordered_map<int,bool> rowcheck;
unordered_map<int,bool> upperLeftdiagonaldcheck;
unordered_map<int,bool> lowerLeftdiagonaldcheck;


bool isSafe(int row,int col,vector<vector<char>> &board,int n){
    if(rowcheck[row] == 1) return false;
    if(upperLeftdiagonaldcheck[n-1+col-row] == 1) return false;
    if(lowerLeftdiagonaldcheck[row+col] == 1) return false;

    return true;


//   int i = row;
//   int j = col;
// //   check row
// while(j >= 0){
//     if(board[i][j] == 'Q'){
//         return false;
//     }
//     j--;
// }

// // check left upper diagonal

// i = row;
//   j = col;
// while(i >= 0 && j >=0){
//     if(board[i][j] == 'Q'){
//         return false;
//     }
//     i--;
//     j--;
// }
// //check left lower diagonal
// i = row;
//   j = col;
// while(i < n && j >= 0){
//     if(board[i][j] == 'Q'){
//         return false;
//     }
//     j--;
//     i++;
// }

// // kahin pr bhi queen nahi mili
// // iska mtlb ye position safe hai 
// // iska mtlb return kardo true
// return true;
}

int printsolution(vector<vector<char>> &board, int n){
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            cout << board[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;
}

void solve( vector<vector<char>> &board,int col, int n){
    // base case
    if(col >= n){
        printsolution(board, n);
        return;
    }

    // 1 case solve kar doo baki recursion sambhal lega
    for(int row=0; row < n; row ++){
        if(isSafe(row,col,board,n)){
            // rakh do 
            board[row][col] = 'Q';
            rowcheck[row] = 1;
            upperLeftdiagonaldcheck[n-1+col-row] = 1;
            lowerLeftdiagonaldcheck[row+col] = 1;
            //recursion solution laega
            solve(board, col+1, n);
            // backtracking
             board[row][col] = '-';
             rowcheck[row] = 0;
            upperLeftdiagonaldcheck[n-1+col-row] = 0;
            lowerLeftdiagonaldcheck[row+col] = 0;
        }
    }
}

int main(){
    int n = 4;
    vector<vector<char>> board(n, vector<char>(n,'-'));
    int col = 0;
    //  0 -> empty cell5
    // 1 queen at the cell
    solve(board, 0, n);

 return 0;
}