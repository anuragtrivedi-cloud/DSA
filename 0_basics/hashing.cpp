#include<iostream>
#include <bits/stdc++.h>
using namespace std;

// hashing of a number
// int main(){
//     int n;
//     cin >> n;
//     int arr[n];
//     for(int i=0;i<n;i++){
//         cin >> arr[i];
//     }

//     // precompute
//     int hash[13] = {0};
//     for(int i=0;i<n;i++){
//         hash[arr[i]] += 1;
//     }
//     int q;
//     cin >> q;
//     while(q--){
//         int number;
//         cin >> number;
//         // fetch
//         cout << hash[number] << endl;
//     }
//     return 0;
// }




// hashing of a character
// int main (){
//     string s;
//     cin >> s;
//     // pre compute
//     int hash[26] = {0};
//     for(int i=0;i<s.size();i++){
//         hash[s[i]-'a']++;
//     }
//         
//     int q;
//     cin >> q;
//     while(q--){
//         char c;
//         cin >> c;
//         // fetch
//         cout << hash[c-'a'] << endl;
//     }
//     return 0;
// }


// #include<bits/stdc++.h>
// int main(){
//     int n;
//     cin >> n;
//     int arr[n];
//     for(int i=0;i<n;i++){
//         cin >> arr[i];
//     }
//     // pre-compute
//     map<int, int> mpp;
//     for(int i=0;i<n;i++){
//         mpp[arr[i]]++;
//     }
//     //  iterate in the map
//     for(auto it : mpp){
//         cout << it.first << "->" << it.second << endl;
//     }
//     int q;
//     cin>>q;
//     while(q--){
//         int number;
//         cin >> number;
//         // fetch
//         cout << mpp[number] << endl;
//     }

//     return 0;
// }



// unordered map
// #include<bits/stdc++.h>
// int main(){
//     int n;
//     cin >> n;
//     int arr[n];
//     unordered_map<int, int> mpp;
//     for(int i=0;i<n;i++){
//         cin >> arr[i];
//         // O(1)
//         mpp[arr[i]]++;
//     }
   
//     //  iterate in the map
//     for(auto it : mpp){
//         cout << it.first << "->" << it.second << endl;
//     }
//     int q;
//     cin>>q;
//     while(q--){
//         int number;
//         cin >> number;
//         // fetch
//         cout << mpp[number] << endl;
//     }

//     return 0;
// }



// counting frequency of array element
// by two pointer
// void numberofelement(int arr[],int x){
//   vector<bool >visited(x,false);
  
//   int count =1;
//   for(int i=0;i<x;i++){
//     if(visited[i]==true){
//       continue;
//     }
//     for(int j=i+1;j<x;j++){
//       if(arr[i] == arr[j]){
//         visited[j]=true;
//            count ++;
//       }
//     }
//     cout << arr[i] << " " << count << endl;
//   }
// }


// int main() {
//  int arr[10]={15,25,5,6,25,15,6};
//  int x= sizeof(arr)/sizeof(arr[0]);
 

//   numberofelement(arr,x);

//   return 0;
// }

// by hashing
// void numberofelement(int arr[],int x){
//     unordered_map<int,int>anu;
//     for(int i=0;i<x;i++){
//       anu[arr[i]]++;
  
//       for(auto x:anu)
//       cout<< x.first << " " <<x.second <<endl;
//     }
//    }
//   int main() {
//    int arr[]={15,25,5,6,25,15,6};
//    int x= sizeof(arr)/sizeof(arr[0]);
   
  
//     numberofelement(arr,x);
  
//     return 0;
//   }


// #include <bits/stdc++.h>
// using namespace std;
 
// void Frequency(int arr[], int n)
// {
//     unordered_map<int, int> map;
 
//     for (int i = 0; i < n; i++)
//         map[arr[i]]++;
 
//     // Traverse through map and print frequencies
//     for (auto x : map)
//         cout << x.first << " " << x.second << endl;
// }
 
// int main()
// {
//     int arr[] = {10,5,10,15,10,5};
//     int n = sizeof(arr) / sizeof(arr[0]);
//     Frequency(arr, n);
//     return 0;
// }


// int main(){
//     // creation
//     unordered_map<string,int>m;

//     // insertion
//     pair<string,int> p = make_pair("scorpio",9);
//     m.insert(p);

//     pair<string,int>p2("alto",2);
//     m.insert(p2);

//     m["fortuner"] = 10;

//     // access
//     cout <<m.at("alto")<<endl;
//     cout << m.at("scorpio") <<endl;
//     cout <<m["fortuner"]<<endl;

//     // search
//     cout <<m.count("scorpio")<<endl;
//     if(m.find("fortuner") != m.end()){
//         cout <<"Fortuner found"<<endl;

//     }else{
//         cout <<"fortuner not found "<<endl;
//     }

//     cout <<m.size()<<endl;
//     cout <<m["hummer"]<<endl;
//     cout <<m.size()<<endl;

//     cout <<"printing all entry:"<<endl;

//     for(auto i: m){
//         cout << i.first <<" -> "<<i.second<<endl;
//     }

 
// }




int main(){
    string str = "thirvanthapuram";
    unordered_map<char,int> freq;

    for(int i=0 ;i<str.length();i++){
        char s = str[i];
        freq[s]++;
    }

    for(auto i : freq){
        cout << i.first <<" "<<i.second<<endl;
    }
}