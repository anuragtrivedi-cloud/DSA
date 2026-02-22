#include<iostream>
using namespace std;

class Nstack{
    
    int *a,*top,*next;
    int n;  //no. of stack
    int size; //size of the array
    int freeSpot; //tell free space of main array

    public:
    Nstack(int _n,int _s):n(_n),size(_s){
        freeSpot = 0;
        a = new int[size];
        top = new int[n];
        next = new int[size];

        for(int i=0;i<n;i++){
            top[i] = -1;
        }
        for(int i=0;i<size;i++){
            next[i] = i+1;
        }
        next[size-1] = -1; 
    }


    // push x into mth stack
    bool push(int x, int m){
        if(freeSpot == -1){
            return false; //stack owerflow
        }

        //1.find index
        int index = freeSpot;

        //2.update freespot
        freeSpot = next[index];

        // 3.insert in array
        a[index] = x;

        // 4. update next
        next[index] = top[m-1];

        // 5.update top 
        top[m-1] = index;

        return true; //push succesfull

    }

    int pop(int m){
        if(top[m-1] == -1){
            return -1 ; //stack underflow
        }
        int index = top[m-1];
        top[m-1] = next[index];
        int poppedElement = a[index];
        freeSpot = index;
        return poppedElement;
    }

    ~Nstack(){
        delete[] a;
        delete[] top;
        delete[] next;

    }
};

int main(){
    Nstack s(3,6);
    cout << s.push(10,1) <<endl;
    cout << s.push(13,1) <<endl;
    cout << s.push(14,1) <<endl;
    cout << s.push(18,2) <<endl;
    cout << s.push(16,3) <<endl;
    // cout << s.push(15,3) <<endl;
    // cout << s.push(13,2) <<endl;

    cout <<s.pop(1)<<endl;
    cout <<s.pop(2)<<endl;
    cout <<s.pop(3)<<endl;
    
}