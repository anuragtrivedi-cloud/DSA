#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;
int binarySearch(int arr[],int target,int size){
  int s=0;
  int e=size-1;
  int mid=(s+e)/2;
  while(s<=e){
    int element=arr[mid];
if(element>target){
  e=mid-1;
}else if(element<target){
  s=mid+1;
}else{
   return mid;
}
mid=(s+e)/2;

  }
  
  return -1;
}
int main() {
 int arr[]={2,4,8,9,18,45};
 int target=9;
 int size=6;
int indexOfTarget=binarySearch(arr,target,size);
if(indexOfTarget==-1){
  cout <<"not found";
}else{
  cout<< "found" <<endl;
  cout<<"Index:"<<indexOfTarget<<endl;
}
 return 0;
}


// in build function of binary search
// int main() {
// vector <int> v{1,2,3,4,5,6};
// if(binary_search(v.begin(),v.end(),5)){
//   cout <<"found";
// }else{
//   cout << "not found";
// }
//  return 0;
// }
// if want to search in array
// if(binary_search(arr,arr+size,target))



// first ocurence of an element
// int binarySearch(vector<int>arr,int target){
//   int s=0;
//   int e=arr.size()-1;
//   int mid=(s+e)/2;
//   int ans=-1;
//   while(s<=e){
   
// if(arr[mid]==target){
//   // ans store
//   ans=mid;
//   // left part
//   e=mid-1;
// }else if(arr[mid]>target){
//   // left part ma search
//   e=mid-1;
// }else if(arr[mid]<target){
//   // right part ma search
//   s=mid+1;
// }
// mid=(s+e)/2;
//   } 
//   return ans;
// }
// int main() {
//  vector<int>v{1,1,2,2,2,2,2,4,4};
//  int target=2;

// int ans=binarySearch(v,target);
// cout << "ans is"<<ans<<endl;

// // inbuild function
// auto ans2=lower_bound(v.begin(),v.end(),2);
// cout << "ans2 is"<<ans2-v.begin()<<endl;

// return 0;

// }



// last occurence of an element
// int lastOcc(vector<int>arr,int target){
//   int s=0;
//   int e=arr.size()-1;
//   int mid=(s+e)/2;
//   int ans=-1;
//   while(s<=e){
   
// if(arr[mid]==target){
//   // ans store
//   ans=mid;
//   // left part
//   s=mid+1;
// }else if(arr[mid]>target){
//   // left part ma search
//   e=mid-1;
// }else{
//   // right part ma search
//   s=mid+1;
// }
// mid=s+(e-s)/2;
//   } 
//   return ans;
// }
// int main() {
//  vector<int>v{1,1,1,3,3,4,4,4,4,4};
//  int target=3;

// int ans=lastOcc(v,target);
// cout << "ans is"<<ans<<endl;

// // inbuild function
// auto ans2=upper_bound(v.begin(),v.end(),4);
// cout << "ans2 is"<<ans2-v.end()<<endl;

// return 0;

// }


// find missing element
// int binarySearch(int arr[],int target,int size){
//   int s=0;
//   int e=size-1;
//   int mid=(s+e)/2;
//   while(s<=e){
//     int element=arr[mid];
// if(element>target){
//   e=mid-1;
//   for(int i=0; i<e;i++){
//     if(arr[i+1]-arr[i]==2){
//       return arr[i]+1;
//     }
//   }
// }else if(element<target){
//   s=mid+1;
//    for(int i=0; i<e;i++){
//     if(arr[i+1]-arr[i]==2){
//       return arr[i]+1;
//     }
//   }

// }else{
//    return mid;
// }
// mid=(s+e)/2;

//   }
  
//   return -1;
// }
// int main() {
//  int arr[]={1,2,3,4,5,7,8,9};
//  int target=9;
//  int size=6;
// int indexOfTarget=binarySearch(arr,target,size);
// cout << indexOfTarget<<endl;
//  return 0;
// }




// square root of a number
// int findsqrt(int n){
//   int target=n;
//   int s=0;
//   int e=n;
//   int mid = s+(e-s)/2;
//   int ans= -1;

//   while(s<=e){
    
//     if(mid*mid > target){
//       // left search
//       e=mid-1;
//     }
//       else if(mid*mid < target){
//         // ans store
//         ans = mid;
//         // right search
//          s=s+1;
//          }
//       else if(mid*mid == target){
//         return mid;
//       }
//     mid = s+(e-s)/2;
//   }
//   return ans;
// }

// int main() {
//   int n;
//   cout << "Enter the number"<<endl;
//   cin >> n;

//   int ans=findsqrt(n);
//   cout << "Ans is:" <<ans <<endl;

//     int pricision;
//   double finalans=ans;
//   cout << "Enter the number of pricision :" << endl;
//   cin>> pricision;
//   double steps=0.1;
//   for(int i=0; i<=pricision; i++){
//     for(double j=finalans; j*j<=n; j=j+steps){
//          finalans=j;
//     }
//     steps=steps/10;
//   }
//   cout << "final ans:" <<finalans<< endl;

//   return 0;
// }




// binary search by 2D array
// int binarySearch(int arr[][4],int rows,int cols,int target){
  
//   int s=0;
//   int e=rows*cols-1;
//   int mid = s+(e-s)/2;
//   int ans= -1;

//   while(s<=e){
//     int rowsIndex=mid/cols;
//   int colsIndex=mid%rows;

//   if(arr[rowsIndex][colsIndex] == target){
    
//       cout <<"Index of row" <<rowsIndex <<endl;
// cout <<"Index of column" <<colsIndex <<endl;
//       return true;
//   }
//     if(arr[rowsIndex][colsIndex] > target){
//       // left search
//       e=mid-1;
//     }
//       else {
       
//         // right search
//          s=s+1;
//          }
     
//     mid = s+(e-s)/2;
    
//   }
//   return false;
  
// }

// int main() {
//   int arr[5][4]{{1,2,3,4},{5,6,7,8},{9,10,11,12},{13,14,15,16},{17,18,19,20}};
//   int rows=5;
//   int cols=4;
//   int target=16;

// int ans=binarySearch(arr,rows,cols,target);
// cout << ans;


//   return 0;
// }





// binary search of nearly sorted array
// int binarySearch(vector<int>arr,int target){
//   int s=0;
//   int e=arr.size()-1;
//   int mid=s+(e-s)/2;
//   while(s<=e){
//     if(arr[mid]==target)
//       return mid;
    
//     if(mid+1<arr.size() && arr[mid+1]==target)
//       return mid+1;
     
//     if(mid-1>0  &&  arr[mid-1]==target)
//       return mid-1;


//     if(arr[mid]>target){
//       e=mid-2;
//     }else{
//       s=mid+2;
//     }

//     mid=s+(e-s)/2;
//   }
//    return -1;
// }
// int main() {
//   vector<int>arr{10,3,40,20,50,80,70};
//   int target=80;
//   int ans=binarySearch(arr,target);
//   cout << "Index of " << target <<"is" << ans<< endl;
  
//   return 0;
// }



// divide two number by binary search
// int solve(int divident,int divisor){
//   int s=0;
//   int e=abs(divident);
//   int mid=s+(e-s)/2;
//   int ans=-1;
//   while(s<=e){
//     if(abs(mid*divisor) == abs(divident)){
//       ans = mid;
//       break;
//     }
//     if(abs(mid*divisor) > abs(divident)){
//       // left
//       e=mid-1;
//     }else{
//       // ans store
//       ans =mid;
//       // right 
//       s=mid+1;
//     }
//     mid=s+(e-s)/2;
//   }
//   if((divisor<0 && divident<0)||(divisor>0 && divident>0)){
//     return ans;
//   }else{
//     return -ans;
//   }
// }
// int main() {
//   int divident=-21;
//   int divisor=7;

//   int ans=solve(divident,divisor);
//   cout << "Ans is:" << ans << endl;
//   return 0;
// }



// find pivot element
// int findPivot(vector<int>arr){
//   int s=0;
//   int e=arr.size()-1;
//   int mid= s + (e-s)/2;
//   while(s<=e){
//     if(s == e)
//     return s;
//     if(mid+1<e && arr[mid]>arr[mid+1])
//     return mid;
//     if(mid-1>s && arr[mid-1]>arr[mid])
//     return mid-1;

//     if(arr[s] > arr[mid])
//     e=mid-1;
//     else
//     s=mid+1;

//     mid= s + (e-s)/2;
//   }
//   return -1;
// }
// int main(){
//   vector<int>arr{9};
//   int ans=findPivot(arr);

//   cout << "Index of pivot element:" << ans << endl;
//   cout << "pivot element:" << arr[ans] << endl;
// }





// search in rotated array
// int findPivot(vector<int>arr){
//   int s=0;
//   int e=arr.size()-1;
//   int mid= s + (e-s)/2;
//   while(s<=e){
//     if(s == e)
//     return s;
//     if(mid+1<e && arr[mid]>arr[mid+1])
//     return mid;
//     if(mid-1>s && arr[mid-1]>arr[mid])
//     return mid-1;

//     if(arr[s] > arr[mid])
//     e=mid-1;
//     else
//     s=mid+1;

//     mid= s + (e-s)/2;
//   }
//   return -1;
// }
// int binarySearch(vector<int>arr, int s , int e , int target){
   
//     int mid=s+(e-s)/2;
//     while(s<=e){
//         if(arr[mid] == target){
//             return mid;
//         }
//         if(arr[mid] >= target)
//         e = mid-1;
//         else
//         s = mid+1;
//     mid=s+(e-s)/2;
//     }
//     return -1;
// }
//     int search(vector<int>& nums, int target) {

//         int pivotIndex=findPivot(nums);
//         int ans=0;

//         if(target >= nums[0] && target <= nums[pivotIndex]){
//             ans= binarySearch(nums , 0 , pivotIndex , target);
//             return ans;
//         }else{
//              ans=binarySearch(nums , pivotIndex + 1 , nums.size()-1 ,target);
//             return ans;
//         }
//     return ans;
        
//     }



// exponential search
#include <iostream>
using namespace std;

// int bs(int a[], int start, int end, int x){
//    while(start<=end){
//      int mid=(start+end)/2;
//     if(a[mid] == x) return mid;  
   
//    else if(a[mid] > x)
//    end=mid-1;
//    else
//    start=mid+1;
//    }
//    return -1;
// }
// int expSearch(int a[], int n, int x){
//   if(a[0] == x) return 0;
//   int i=1;
//   while(i<n && a[i] <= x){
//     i=i*2; // i*=2 // i= i<<1;
//   }
//   return bs(a,i/2,min(i,n-1),x);
// }

// int main() {
//   int a[] = {3,4,5,6,11,13,14,15,56,70 };
//   int n=sizeof(a) / sizeof(int);
//   int x=4;
//   int ans= expSearch(a,n,x);
//   cout << ans << endl;
//   return 0;
//  }



// for an unbounded array
// int bs(int a[], int start, int end, int x){
//    while(start<=end){
//      int mid=(start+end)/2;
//     if(a[mid] == x) return mid;  
   
//    else if(a[mid] > x)
//    end=mid-1;
//    else
//    start=mid+1;
//    }
//    return -1;
// }
// int expSearch(int a[], int i,int j,int x){
 

//   while(a[j]<x){
//     i=j;
//     j=j*2;
//   }
//   return bs(a,i,j,x);

// }
// int main() {
//   int a[] = {3,4,5,6,11,13,14,15,56,70 };
  
//   int x=56;
//  int i=0;
//  int j=1;
//   int ans= expSearch(a,i,j,x);
//   cout << ans << endl;
//   return 0;
//  }




// eko spoj problem
// trees problem
//     bool isPossobleSolution(vector<long long int>trees,long long int m, long long int mid){
//    long long int woodCollected =0;
//    for(int i=0;i<trees.size();i++){
//     if(trees[i] > mid){
//       woodCollected += trees[i] -mid;
//     }
//    }
//    return woodCollected >= m;
// }

// long long int maxSawBladeHeight(vector<long long int> trees,long long int m){
//   long long int start=0 ,end,ans=-1;
//   end =*max_element(trees.begin(),trees.end());

//   while(start <= end){
//     long long int mid=start+(end-start)/2;
//     if(isPossobleSolution(trees,m,mid)){
//       ans=mid;
//       start=mid +1;
//     }else{
//       end = mid -1;
//     }
//   }
//   return ans;
// } 

// int main() {
//   long long int n,m;
//   cin >> n>> m;
//   vector <long long int> trees;
//   while(n--){
//     long long int height ;
//     cin >> height;
//     trees.push_back(height);
//   }
//   cout << maxSawBladeHeight(trees,m) << endl;
//   return 0;
// }






// paratha spoj

bool isPossiblesol(vector<int>cookRanks,int nP,int mid){
  int currP=0; 
  for(int i=0; i<cookRanks.size();i++){
    int R = cookRanks[i],j=1;
    int timeTaken=0;
    while(true){
      if(timeTaken + j *R <=mid){
        ++currP;
        timeTaken += j*R;
        ++j;
      }else{
        break;
      }
    }
    if(currP >= nP){
      return true;
    }
  }
  return false;
}

int minTimeToComplete(vector<int> cookRanks,int nP){
  int start=0;
  int ans=-1;
  int highestRanak = *max_element(cookRanks.begin(), cookRanks.end());
  int end= highestRanak * (nP*(nP+1)/2);
  while(start <= end){
    int mid = (start +end)/2;
    if(isPossiblesol(cookRanks,nP,mid)){
        ans = mid;
        end=mid-1;
    }else{
      start=mid+1;
    }
  }
return ans;

}

int main() {
  int t;
  cin>> t;
  int nP,nC;
  cin >> nP >> nC;
  vector<int>cookRanks;

  while(nC--){
    int R; cin >> R;
    cookRanks.push_back(R);
  }

  cout << minTimeToComplete(cookRanks,nP)<<endl;

  return 0;
}