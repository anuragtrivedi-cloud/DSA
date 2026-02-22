#include<iostream>
#include<vector>
using namespace std;



// int main(){
//     // create vector
//     vector <int> arr;
    
//     cout << arr.size() << endl;
//     cout << arr.capacity() << endl;

//     // insert
//     arr.push_back(5);
//     arr.push_back(7);

//     // print
//     for(int i=0; i<arr.size(); i++){
//         cout << arr[i] << " ";
//     }
// }


// finding an unique element using xor operation
// int findUnique( vector <int> arr){
//     int ans=0;
//     for(int i=0; i<arr.size(); i++){
//         ans = ans ^ arr[i]; 
//     }
//     return ans;
// }
// int main(){
//     int n;
//     cout << "Enter the size of array: "<<endl;
//     cin >> n;
//     vector <int> arr(n);
//     // taking input
//     cout <<"Enter the element in array" << endl;
//     for(int i=0; i<arr.size(); i++){
//         cin >> arr[i];
//     }
//     int uniqueElement=findUnique(arr);
//     cout << "Unique Element is: " <<uniqueElement;

// }



// // union of the array
// int main(){
// int arr[]={1,3,5,7,9};
// int sizea=5;
// int brr[]={2,4,6,8};
// int sizeb=4;

// vector<int>ans;
// for( int i=0; i<sizea; i++){
//     ans.push_back(arr[i]);
// }
// for(int i=0; i<sizeb; i++){
//     ans.push_back(brr[i]);
// }
// cout << "union of array is: ";
// for(int i=0; i<ans.size(); i++){
//     cout << ans[i];
//  }
// }


// insertion
// int main(){
// vector<int> arr{1,2,3,4,6,8};
// vector<int> brr{3,4,10};

// vector<int> ans;

// // outer loop on arr vector
// for(int i=0; i<arr.size(); i++){
//     int element = arr[i];
//     // for every element, run loop on brr
//     for(int j=0; j<brr.size(); j++){
//         if(arr[i] == brr[j]){
//         ans.push_back(element);
//         }
        
        
//     }
// }
// // print ans
// for(auto value: ans){
//     cout << value << " ";
// }
// cout << endl;
// return 0;
// }



//pair sum
// int main()
// {
//     vector<int>arr{10,20,30,40,50,60,70};
//     int sum=80;
    
//     //print all pairs
//     //outer loop will be transverse for each element
//     for(int i=0; i<arr.size(); i++){
//         int element=arr[i];
//         // for each element , will transverse agla vala element
//         for(int j=i+1; j<arr.size();j++){
//             // cout << "(" <<element<<","<<arr[j]<<")" <<endl;
//             if(element + arr[j]== sum){
//                 cout << "pair found";
//                 cout << "(" <<element<<","<<arr[j]<<")" <<endl;
//             }
//         }
        
//     }
    
// }




//triplet sum
// int main()
// {
//     vector<int>arr{10,20,30,40};
//     int sum=80;
    
//     //print all pairs
//     //outer loop will be transverse for each element
//     for(int i=0; i<arr.size(); i++){
//         int element=arr[i];
//         // for each element , will transverse agla vala element
      
//         for(int j=i+1; j<arr.size();j++){
//               int element2=arr[j];
//             for(int z=i+2; z<arr.size();z++){
//                 //   cout << "(" <<element<<","<<element2<<","<<arr[z]<<")" <<endl;
//             if(element+element2 + arr[z]== sum){
//                 cout << "pair found";
                
//                cout << "(" <<element<<","<<element2<<","<<arr[z]<<")" <<endl;
//             }
//         }
        
//     }
    
// }
// }



// sort 0's and 1's
// int main(){
//     vector<int>arr{0,0,1,0,0,1,1,0,0,1,1,1};
//     int start = 0;
//     int end =arr.size()-1;
//     for(int i=0; i<arr.size(); i++){
//     if(arr[i] ==0){
//           swap(arr[start],arr[i]);
//         start++;
      
//     }
//    else if(arr[i]==1){
//        swap(arr[end],arr[i]);
//        end--;
       
//    }
        
// }
// for(int i=0; i<arr.size(); i++){
//     cout << arr[i];
// }
// }