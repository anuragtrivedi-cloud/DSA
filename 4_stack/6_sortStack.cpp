#include<iostream>
#include<stack>
using namespace std;


void insertsorted(stack<int>&s,int target){
//    base case
if(s.empty()){
    s.push(target);
    return;
}
if(s.top() >= target){
 s.push(target);
 return;
}

int topElement = s.top(); //A
s.pop();//B
insertsorted(s,target); //C

// BT
s.push(topElement); // D
}

void sortStack(stack<int>&s){
    // base case
    if(s.empty()){
        return;
    }

    int topElement = s.top(); //A
    s.pop(); //B
    sortStack(s); //C
    
    insertsorted(s,topElement);//D
}

int main(){
    // creation 
    stack<int> st;
    
    // insertion
    st.push(7);
    st.push(11);
    st.push(3);
    st.push(5);
    st.push(9);
    // st.push(60);
    // st.push(23);
 
  
sortStack(st);

   cout << "printing" <<endl;
   while(!st.empty()){
    cout << st.top()<<" ";
    st.pop();
   }

}