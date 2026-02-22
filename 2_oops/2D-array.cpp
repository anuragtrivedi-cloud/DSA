#include <iostream>
using namespace std;
int main(){
int row = 5;
int col = 3;

int** arr = new int*[5];
// vector<vector<int> arr(n,vector<int> (m,0))  //create array by vector

for(int i=0; i<row; i++){
    arr[i] = new int[col];
}

// printing
// for(int i=0; i<row;i++){
//     for(int j= 0;j<col;j++){
//         cout << arr[i][j] <<" ";
//     }
//     cout <<endl;
// }

// de-alocating
for(int i=0; i<row; i++){
    delete []arr[i];
}
delete []arr;
return 0;
}