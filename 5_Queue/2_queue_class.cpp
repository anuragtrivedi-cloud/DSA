#include<iostream>
#include<queue>
using namespace std;

class myqueue{
    public:
    int *arr;
    int size;
    int front;
    int rear;

    myqueue(int size){
        this->size = size;
        arr = new int[size];
        front = 0;
        rear = 0;
    }

    void push(int data){
        if(rear == size) cout <<"Q is full" <<endl;

        else arr[rear] = data;
    }

    void pop(){
        if(front == rear) cout << "Q is empty" <<endl;
        else  {
            arr[front] = -1;
            front++;
            if(front == rear){
                front = 0;
                rear = 0;
            }
        }
    }
    
    int getFront(){
        if(front == rear){
            cout <<"Q is empty" <<endl;
            return -1;
        }
        else{
            return arr[front];
        }
    }

    bool isEmpty(){
        if(front == rear){
            return true;
        }
        else{
            return false;
        }
    }

    int getSize(){
        return rear - front;
    }

};

int main(){
    myqueue q(10);

    // insertion
    q.push(4);
    q.push(15);
    q.push(25);
    q.push(36);
    q.push(47);

    cout << q.getSize()<<endl;

//     q.pop();
//    cout << q.getSize()<<endl;
//     cout << q.getFront()<<endl;
    // cout << q.isEmpty();
}