#include<iostream>
using namespace std;

class kQueue
{
public:
    int n,k,freespot;
    int *arr,*front,*rear,*next;

    kQueue(int _n, int _k): n(_n),k(_k), freespot(0)
    {
        arr = new int[n];
        next = new int [n];
        front = new int[k];
        rear = new int[k];
        for(int i=0; i < k; ++i)
            front[i] = rear[i] = -1;
        
        for(int i=0; i<n; ++i)
            next[i] = i + 1;
        next[n-1] = -1;
    }

    // push x into qth queue
    bool push(int x, int qi){
        //overflow
        if(freespot == -1){
            return false;
        }

        //find first free index
        int index = freespot;

        // update freespot
        freespot = next[index];

        //if first element in qi
        if(front[qi] == -1){
            front[qi] = index;
        }
        else{
            //link new element to that Q's rearest element 
            next[rear[qi]] = index;
        }

        //update next
        next[index] = -1;

        // update rear
        next[qi] = index;
        arr[index] = x;
        return true;
      }



};