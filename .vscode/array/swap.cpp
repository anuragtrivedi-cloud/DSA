#include<iostream>
using namespace std;

void printArray(int arr[], int size){
    for(int i=0; i<size; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
void swapAlternate(int arr[], int size){
    for(int i=0; i<size; i+=2){
        if(i+1<size){
            swap(arr[i], arr[i+1]);
        }
    }
}

int main(){
     int even[8] = {0, 2, 4, 6, 8, 10, 12, 14};
     int odd[8] = {1, 3, 5, 7, 9, 11, 13, 15};

     swapAlternate(even,8);
    printArray(even,8);
    return 0;
}