#include<iostream>
#include <limits.h>
#include<vector>
using namespace std;
// int main(){
//     int arr[5];
//     cout << "Enter the element in array: ";
//     for(int i=0; i<=5; i++){
//     cin >> arr[i];
//     }

//     for(int i=0; i<=5; i++ ){
//         arr[i]=1;
       
//     }
//    for(int i=0; i<=5; i++ ){
//     cout << arr[i];
//    }

// }


// pass by refernece
// void PrintArr(int arr[], int size){
//   for(int i=0; i<size; i++){
//     cout << arr[i]<<" ";
//   }
//   cout<<endl;
// }
// void inc(int arr[], int size){
//       arr[0]=arr[0]+10;
  
//   PrintArr(arr,size);
// }
// int main(){
//     int arr[]={5,36};
//     int size=2;
//     inc (arr,size);
//     PrintArr(arr,size);
    
// }

// Linear search
// bool find(int arr[],int size,int key){
   
//     for(int i=0; i<size; i++){
//      if(arr[i]==key){
//         return true;
//      }
//      return false;
//     }
// }
// int main(){
//     int arr[10]={4,5,6,1,54,24};
//     int size,key;
//     cout << "enter the element you want to search: ";
//     cin >> key;

//       if( find(arr,size,key)){
//         cout << "found";
//     }else{
//         cout << "not found";
//     }
// }


// find 0's and 1's
// int main(){
//     int arr[]={0,1,1,0,1,1,1,0,0,0};
//     int size=10;
//     int numZero=0;
//     int numOne=0;
//     // if zero found, increment numZero
//     for( int i=0; i<=size; i++){
//         if(arr[i]==0){
//             numZero++;
//         }
//         // if one found, increment numOne
//        if (arr[i]==1){
//         numOne++;
//        }
//     }
//     cout << "number of zero's: " << numZero << endl;
//      cout << "number of one's: " << numOne ;
// }


// maximum number in an array
// int main(){
//     int arr[]={5,54,7,9,15,0,-4};
//     int numMax= INT_MIN;
//      int numMin= INT_MAX;
   
  
//     int size=7;
  
//     for(int i=0; i<size; i++){
//         if (arr[i] > numMax){
//             numMax=arr[i];
//         }
//     }
//      for(int i=0; i<size; i++){
//         if (arr[i] < numMin){
//             numMin=arr[i];
//         }
//     }
//     cout << "maximum value is: "<< numMax << endl;
//       cout << "minimum value is: "<< numMin;
//     return 0;
// }


// extreme print in array
// int main(){
//     int arr[]={5,6,2,8,9,3,7};
//     int size=7;
//     int start=0;
//     int end=size-1;
//     while(start <= end){

//     // if (start==end){
//     //     cout << arr[start];
//     // }
//     // else{
//         cout << arr[start];
//         if(start == end ) {break;}
//          cout << arr[end];
         
//     // }
//         start++;
//         end--;
//     }
    
// return 0;
// }



// reverse of array
// int main(){
//     int arr[8]={10,20,30,40,50,60,70,80};
//     int size=8;
//     int start=0;
//     int end=size-1;
   
//     while(start<=end){
        
//       swap(arr[start],arr[end]);
//         start++;
//         end--;
//     }
//     // printing array
//     for(int i=0; i<size; i++){
//         cout << arr[i]<< " ";
//     }

// }



    vector<int> spiralOrder(vector<vector<int>>& arr) {
        vector<int> ans;
        int n=arr.size();
        int m=arr[0].size();
        int top=0,bottom=n-1;
        int left=0,right=m-1;
        while(top<=bottom && left<=right){
            // top
            for(int i=left;i<=right;i++){
                ans.push_back(arr[top][i]);
            }
            top++;
            // right
            for(int i=top;i<=bottom;i++){
                ans.push_back(arr[i][right]);
            }
            right--;
            // bottom
            if(top<=bottom){
                for(int i=right;i>=left;i--){
                    ans.push_back(arr[bottom][i]);
                }
                bottom--;
            }
            // left
            if(left<=right){
                for(int i=bottom;i>=top;i--){
                    ans.push_back(arr[i][left]);
                }
                left++;
            }
            
        }
        return ans;

    }




    
