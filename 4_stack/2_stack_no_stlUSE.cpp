#include<iostream>
using namespace std;

class stack{
    public:

    int *arr;
    int top;
    int size;

    stack(int size){
        arr = new int[size];
        this -> size = size;
        top = -1;
    }

    // functions
    void push(int data){
        if(size - top > 1){
            // space available
            // insert
            top++;
            arr[top] = data;
        }
        else{
            // space not available
            cout << "stack overflow" <<endl;
        }
    }

    void pop(){
        if(top == -1){
            // stack is empty
            cout <<"stack underflow, can't delete element: "<<endl;
        }
        else{
            // stack is not empty
            top--;
        }
    }
    
    int getTop(){
        if(top == -1){
            cout <<"stack empty "<<endl;
        }
        else{
           return arr[top];
        }
    }

    int getSize(){
        return top + 1;
    }
    
    bool isEmpty(){
        if(top == -1){
            return true;
        }
        else{
            return false;
        }
    }
};

int main(){
     // creation 
    stack st(10);
    
    // insertion
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);

    while(!st.isEmpty()){
        cout << st.getTop()<< " ";
        st.pop();
    }

    cout << "Size of stack: "<<st.getSize();
}