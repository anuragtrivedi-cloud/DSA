#include<iostream>
using namespace std;

class stack{
    public:

    int *arr;
    int top1;
    int top2;
    int size;

    stack(int size){
        arr = new int[size];
        this -> size = size;
        top1 = -1;
        top2 = size;
    }

    // functions
    void push1(int data){
        if(top2 - top1 == 1){
             // space not available
            cout << "stack overflow" <<endl;
        }
        else{
           
            // space available
            // insert
            top1++;
            arr[top1] = data;

        }
    }
     void push2(int data){
        if(top2 - top1 == 1){
             // space not available
            cout << "stack overflow" <<endl;
        }
        else{
           
            // space available
            // insert
            top2--;
            arr[top2] = data;

        }
    }

    void pop1(){
        if(top1 == -1){
            // stack is empty
            cout <<"stack1 underflow, can't delete element: "<<endl;
        }
        else{
            // stack is not empty
            top1--;
        }
    }
    void pop2(){
        if(top2 == size){
            // stack is empty
            cout <<"stack2 underflow, can't delete element: "<<endl;
        }
        else{
            // stack is not empty
            top2++;
        }
    }

    void print(){
        cout <<endl;
        cout <<"top1: "<<top1<<endl;
        cout <<"top2: "<<top2<<endl;

        for(int i =0;i<size;i++){
            cout << arr[i]<<" ";
        }cout << endl;
    } 
    
   

    
};

int main(){
     // creation 
    stack st(10);

    st.push1(10);
    st.print();
    st.push1(20);
    st.print();
    st.push1(30);
    st.print();


    st.push2(100);
    st.print();
    st.push2(200);
    st.print();
    st.push2(300);
    st.print();
    st.push2(400);
    st.print();
    st.push2(500);
    st.print();
    
  
}