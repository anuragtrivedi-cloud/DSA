#include <iostream>
#include <bits/stdc++.h>
using namespace std;



// last from left to right
// TC: O(n)
// SC: O(n) for recursion stack
void  lastfromltr(string &s,char x,int i,int &ans){
  // base case
  if(i>=s.size()){
    return ;
  }


  // ak case solve karo
  if(s[i]==x){
    ans=i;
  }


  // baki recursion sa ho jaiga
   lastfromltr(s,x,i+1,ans);
}

int main() {
  string s;
  cin>>s;
   char x;
   cin>>x;
   int ans=-1;
   lastfromltr(s,x,0,ans);
   cout <<ans<<endl;
  return 0;
}



//  reverse string using recursion
// // TC: O(n)
// // SC: O(n) for recursion stack
void  revesreString(string &s,int start ,int end){
  // base case
  if(start>=end){
    return;
  }
 
  // ak case solve karo
  swap(s[start],s[end]);
  
  // baki recursion sa ho jaiga
  revesreString(s,start+1,end-1);

}
int main() {
  string s;
  cin>>s;
  int start=0;
  int end=s.size()-1;
   
 revesreString(s,start,end);
 cout<<s<<endl;
 
}



// palndrome using recursion
// TC: O(n)
// SC: O(n) for recursion stack
bool isPalindrome(string  &s,int start,int end){
    // base case
    if(start>=end){
        return true;
    }
    
    // ek case solve karo
    if(s[start] == s[end]) return true;
    else return false;
    
    // recusion
    isPalindrome(s,start+1,end-1);
    
}

int main()
{
    string s;
    cin>>s;
    int start=0;
    int end=s.size()-1;
    cout<<isPalindrome(s,start,end)<<endl;

    return 0;
}



// printing subarray using recursion
void subArrayRE(vector<int>arr,int start,int end){
  // base case
  if(end == arr.size()){
    return;
  }
  // ek case solve karo
  for(int i=start;i<=end;i++){
    cout <<arr[i]<<" ";
  }
  cout<<endl;
  // baki recursion
  subArrayRE(arr,start,end+1);
  
}

void subArrayRE_util(vector<int>arr){
  for(int start=0;start<=arr.size();start++){
   int  end=start;
    subArrayRE(arr,start,end);

  }
}
int main() {
  vector<int>arr{1,2,3,4,5};
  
 
  subArrayRE_util(arr);
  return 0;
}