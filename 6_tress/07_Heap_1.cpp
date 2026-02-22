#include<iostream>
using namespace std;

class Heap{
    public:
    int arr[102];
    int size;

    Heap(){
        size = 0;
    }

    void insert(int value){

        // value insert karo
        size = size + 1;
        int index = size;
        arr[index] = value;

        // sahi position pa la jao value ko
        while(index > 1){
            int parentIndex = index/2;
            if(arr[parentIndex] < value){
                swap(arr[parentIndex] , arr[index]);
                index = parentIndex;
            }
            else{
                break;
            }
        }

    }


    int deleteNode() {
        int ans = arr[1];
        // replace root node value with last node data
        arr[1] = arr[size];
        size--;

        // palce root node ka data on its correct position
        int index = 1;
        while (index < size)
        {
            int left = 2*index;
            int right = 2*index + 1;
            int largest = index;
            if(left < size && arr[largest] < arr[left]){
                largest = left;
            }
            if(right < size && arr[largest] < arr[right]){
                largest = right;
            }
            if(largest == index){
                // value at correct position
                break;
            }
            else{
                swap(arr[index],arr[largest]);
                index = largest;
            }
        }
        return ans;
        
    }
};

int main(){
    Heap h;
    h.arr[0] = -1;
    // h.arr[1] = 100;
    // h.arr[2] = 50;
    // h.arr[3] = 60;
    // h.arr[4] = 40;
    // h.arr[5] = 45;
    h.insert(50);
    h.insert(30);
    h.insert(70);
    h.insert(40);
    h.insert(80);
    h.insert(100);
    h.size = 6;

    cout <<"Printing the heap before insertion"<<endl;
    for(int i=1;i<=h.size;i++){
        cout <<h.arr[i]<<" ";
    }
    // h.insert(54);
    h.deleteNode();
    cout <<endl<<"Printing the heap after insertion"<<endl;
    for(int i=1;i<=h.size;i++){
        cout <<h.arr[i]<<" ";
    }

    
}