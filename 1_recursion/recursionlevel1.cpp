#include <iostream>
#include <vector>
using namespace std;

// factorial using recursion
// int factorial(int n){
//   // base case
//   if(n == 1)
//   return 1;

//   int chotiProblem = factorial(n-1);
//   int badiProblem = n * chotiProblem;
//   return badiProblem;
// }
// int main() {
//   int n;
//   cout <<"enter the number"<< endl;
//   cin >> n;
//   int ans= factorial(n);
//   cout << "Answer is:" << ans <<endl;
//   return 0;
// }


// // revesrse counting
// void pirntCounting(int n){
//      if(n==0){
//          return ;
//      }
//      cout << n<<endl;
//      pirntCounting(n-1);
     
//  }
// int main(){
//     int n;
//     cout <<"enter the number" << endl;
//     cin >> n;
    
//     pirntCounting(n);
// }


// // climb stairs
// int climbstrairs(int n){
//   if(n==0 || n==1) return 1;
//   return climbstrairs(n-1) + climbstrairs(n-2);
// }
// int main() {
//   int n;
//   cout << "Enter the value of numbers of stairs:" <<endl;
//   cin >> n;
  
//   int ans=climbstrairs(n);
//   cout<<"Answer is:" <<ans<<endl;
//   return 0;
// }


// print array by recursion
// void arrRecursion(int arr[],int n,int i){
//   // base case
//   if(i >= n){
//     return ;
//   }
//   cout<<arr[i]<<" ";
//   arrRecursion(arr,n,i+1);
// }

// int main(){
//   int arr[4]={5,10,13,18};
//   int n=4;
//   int i=0;
//    arrRecursion(arr,n,i);
//   return 0;

// }



// // find maximum in array
// void arrRecursion(int arr[],int n,int i,int& maxi){  //& this operator is used because to pass by reference
// // means to create copy
//   // base case
//   if(i >= n){
//     return ;
//   }

// //  1 case solve karna padega
//   if(arr[i] >maxi){
//       maxi=arr[i];
//   }
// //   baki recursion shamal lega
//   arrRecursion(arr,n,i+1,maxi);
  
// }

// int main(){
//   int arr[4]={5,10,13,18};
//   int n=4;
//   int i=0;
//   int maxi=-1;
//    arrRecursion(arr,n,i,maxi);
//    cout << maxi;
//   return 0;

// }



// void numRecursion(int n){
//     // base case
//     if(n==0) return ;

//     numRecursion(n/10);
//         // 1 barr khud print karo
//     cout << n%10;
// }
// int main(){
//   int n;
//   cin>>n;
//   numRecursion(n);
   
//   return 0;
// }


// // array is sorted or not
// bool checkSorted(vector<int>&arr,int& n,int i){
//   // Base case
//   if(i==n-1){
//     return true;
//   }
//   // keval ak case ko solve kar doo
//    if(arr[i+1] <= arr[i])
//     return false;
  
//   // baki recursion dekh lega
//   return checkSorted(arr,n,i+1);

// }

// int main() {
// vector<int>v{10,20,30,40,35};
// int n=v.size();
// int i=0;
// bool   isSorted = checkSorted(v,n,i);
// if(isSorted){
//   cout << "Array is sorted" <<endl;

// }  else{
//   cout << "Array is not sorted" <<endl;
// }
//   return 0;
// }





// binary search using recursion
// int binaraysearch(vector<int>arr,int s,int e,int key){
//     // base case
//     // case 1 -> key not found
//     if(s>e)
//         return -1;
//     int mid=(s+e)/2;
//     // case 2 -> key found
//     if(arr[mid]==key) return mid;
//     // arr[mid] < key -> right ma search
//     if(arr[mid] < key ){
//         return binaraysearch(arr,mid+1,e,key);
//     }else{
//         // arr[mid] > key -> left ma search
//         return binaraysearch(arr,s,mid-1,key);
//     }
// }

// int main(){
//     vector<int>v{10,20,30,60,70,90,99};
//     int target=99;
//     int n=v.size();
//     int s=0;
//     int e=n-1;
//     int ans= binaraysearch(v,s,e,target);
//     cout <<"Answer is "<<ans<<endl;
//     return 0;
// }





// // include,exclude pattern
// void printSubsequence(string str,string output,int i){
//     //  base case
//     if(i>=str.length()){
//         cout << output <<endl;
//         return ;
//     }
//     // exclude
//      printSubsequence(str,output,i+1);
    
//     // include
//     // below line is responsible for concatenation of output sting and i th character of string  str
//     output.push_back(str[i]);
//      printSubsequence(str,output,i+1);
//  }

// int main()
// {
//     string str ="xy";
//     string output ="";
//     int i=0;
//     printSubsequence(str,output,i);
  

//     return 0;
// }




// by using vector
// include,exclude pattern


//  void printSubsequence(string str,string output,int i,vector<string>&v){
//     //  base case
//     if(i>=str.length()){
//         // cout << output <<endl;
//         v.push_back(output);

//         return ;
//     }
//     // exclude
//      printSubsequence(str,output,i+1,v);
    
//     // include
//     output.push_back(str[i]);
//      printSubsequence(str,output,i+1,v);
//  }

// int main()
// {
//     string str ="abc";
//     string output ="";
//     int i=0;
//     vector<string>v;
//     printSubsequence(str,output,i,v);
    
//     cout <<"Printing all subsequences" <<endl;
//     for(int i=0;i<v.size();i++){
        
//         cout <<v[i] <<" "<<endl;
//     }
//     cout<<"size of vector is:" <<v.size()<<endl;
  

//     return 0;
// }




#include <climits>
using namespace std;
// int solve(vector<int>arr,int target){
//     // base case
//     if(target==0){
//          return 0;
//         }

//     if(target<0) {
//         return INT_MAX;
//     }
    
//     // 1 case solve kar doo baki recursion dekh lega
//     int mini=INT_MAX;
//     int n=arr.size();
//     for(int i=0;i<n;i++){
//         int ans=solve(arr,target-arr[i]);
//         if(ans != INT_MAX)    //ans ko ignore kaise karenga
//         mini=min(mini,ans+1);
//     }
//     return mini;
// }

// int main()
// {
//     vector<int>arr={1,2,3};
//     int target=7;
//     int ans=solve(arr,target);
//     cout <<"Answer is:"<<ans<<endl;
    
   

//     return 0;
// }



// peice of wood cut into parts 
int solve(int n,int x,int y,int z){
    // base case
    if(n==0) {
      return 0;
      }
// 1 case solve kar doo baki recursion dekh lega
    if(n<0){
      return INT_MIN;
    }
          int  a=solve(n-x,x,y,z) + 1;
          int  b=solve(n-y,x,y,z) + 1;
          int  c=solve(n-z,x,y,z) + 1;
   
   int ans=max(a,max(b,c));
   return ans;
    
    
}

int main()
{
    int n=7;
    int x=3;
    int y=3;
    int z=3;

    // solve funtion ->return maximum number of output
   int ans= solve(n,x,y,z);
   if(ans<0)
   ans=0;
   cout<<"Answer is:"<<ans<<endl;
   

    return 0;
}

