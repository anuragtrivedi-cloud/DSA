#include<bits/stdc++.h>
using namespace std;

// partion function
int partition(int arr[], int s, int e){
    // step1: choose pivotelement
    int pivotIndex = s;
    int pivotElement = arr[s];

    // step2: find right position of pivot element and place it there
    int count = 0;
    for(int i=s+1; i <= e; i++){
        if(arr[i] <= pivotElement){
            count++ ;
        }
    }
    // jab main loop sa bahar hua, toh mere paas pivot ki right position ka index ready h
    int rightIndex = s + count;
    swap(arr[pivotIndex] , arr[rightIndex]);
    pivotIndex = rightIndex;

    // step3 :left me chota and right me bade
    int i = s;
    int j = e;
    while( i < pivotIndex && j > pivotIndex){
        while(arr[i] < pivotElement){
            i++;
        }
        while(arr[j] > pivotElement){
            j--;
        }
      if(i < pivotIndex && j > pivotIndex){
        swap(arr[i],arr[j]);
      }
    }
    cout << pivotIndex <<endl;
    return pivotIndex;
}


void quickSort(int arr[],int s, int e){
    // base case
    if(s >= e)
    return ;

    // partion logic
    int p = partition(arr, s, e);
    // cout << p << endl;

    // recursive calls
    // left
    quickSort(arr, s, p-1);
    // right
    quickSort(arr, p+1, e);



}
int main(){
    int arr[] = {2,5,3,1,4};
    int n = 5;

    int s = 0;
    int e = n-1;

    quickSort(arr,s,e);

    for(int i=0;i<n;i++){
        cout << arr[i] << " ";
    }
    return 0;
}