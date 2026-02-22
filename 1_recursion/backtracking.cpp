// #include <iostream>
// using namespace std;

// void permutation(string &str,int i){
//   // base case
//   if(i >= str.length()){
//     cout << str <<" ";
//     return;
//   }
//   // swapping
//   for(int j=i; j < str.length(); j++){
//     // swap
//     swap(str[i],str[j]);
//   //call 
//     permutation(str,i+1); 
//     // back tracking --> to recreate the orignal input string
//      swap(str[i],str[j]);

//   }
// }

// int main() {
//  string str ="abc";
//  int i=0;
//  permutation(str,i);
//   return 0;
// }



// rat in a maze
#include <iostream>
#include<vector>
using namespace std;

bool isSafe(int arr[][4],int x,int y,int row,int col,vector<vector<bool>>&visited){
  if( (x >=0 && x <row) && (y >= 0 && y < col) && (arr[x][y] == 1) && (visited[x][y] == 0)){
    return true;
  }
  else{
    return false;
  }
}

void solveMaze(int arr[][4], int row, int col,int i, int j,vector<vector<bool>>&visited,vector<string>& path,string output){

  // base case
  if(i == row -1 && j == col - 1){
    // answer found 
    path.push_back(output);
    return;
  }
  
  // Down -> i+1,j
  if(isSafe(arr,i+1,j,row ,col,visited)){
    visited[i+1][j] = true;
    solveMaze(arr,row,col,i+1,j,visited,path,output+'D');
     visited[i+1][j] = false;
  }

  // Left -> (i,j-1)
  if(isSafe(arr,i,j-1,row ,col,visited)){
    visited[i][j-1] = true;
    solveMaze(arr,row,col,i,j-1,visited,path,output+'L');
    
    // backtrack 
    visited[i][j-1] = false;
  }

  // Right ->(i,j+1)
  if(isSafe(arr,i,j+1,row ,col,visited)){
    visited[i][j+1] = true;
    solveMaze(arr,row,col,i,j+1,visited,path,output+'R');

      // backtrack 
    visited[i][j+1] = false;

  }

  // Up ->(i-1,j)
  if(isSafe(arr,i-1,j,row ,col,visited)){
    visited[i-1][j] = true;
    solveMaze(arr,row,col,i-1,j,visited,path,output+'U');
      // backtrack 
    visited[i-1][j] = false;
  }
 
}

int main() {
 int maze[4][4] ={{1,1,0,0},
                  {1,0,0,0},
                  {1,1,1,0},
                  {0,1,1,1}};

  int row =4;
  int col = 4;
  if(maze[0][0] == 0){
    cout <<"maze does not exist"<<endl;
    return 0;
  }

  vector<vector<bool> > visited(row, vector<bool>(col,false));
  // src ki value k true mark kredete h
  visited[0][0] = true;
  vector<string>path;

  string output = "";
  solveMaze(maze,row,col, 0 , 0, visited,path,output);   

cout <<"Printing the result" <<endl;
for(auto i:path){
  cout << i <<" ";
}
cout <<endl;
if(path.size() == 0) cout <<"path not exist" ;

  return 0;
}