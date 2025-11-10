#include<iostream>
using namespace std;

class clrQueue{
   public:
   int size;
   int *arr;
   int front;
   int rear;

   clrQueue(int size){
      this->size = size;
      arr = new int[size];
      front = -1;
      rear = -1;

   }

   void push(int data){
    //  Queue full
    
    if((front == 0 && rear == size-1) || (rear == front -1)){
        cout <<"queue is full"<<endl;
        cout << front <<" "<<rear;
;    }
    // sigle element
    else if(front == -1){
        front = rear = 0;
        arr[rear] = data;
    }

    // circular nature
    else if(rear == size-1 && front != 0){
        rear = 0;
        arr[rear] = data;
    }

    // normal flow
    else{
        rear ++;
        arr[rear] = data; 
    } 
    }

    void pop(){
        // empty check
        // single element 
        // circular queue
        // normal flow
        if(front == -1){
            cout <<"Q is Empty" <<endl;
        }
        else if(front == rear){
            arr[front] = -1;
            front = -1;
            rear = -1;
        }
        else if(front == size -1){
            front = 0;
        }
        else{
            front++;
        }
    }

    // int size(){
    //     return rear - front;
    // }
    
   
};


int main(){
    clrQueue q(10);

    // insertion
    q.push(4);
    q.push(15);
    q.push(25);
    q.push(36);
    q.push(47);
    

    

    

}