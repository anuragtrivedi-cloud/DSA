#include<iostream>
#include<stack>
using namespace std;

// void pushBottom(stack<int>&s,int target){
   
//     //    base case
// if(s.empty()){
//     s.push(target);
//     return;
// }

// int topElement = s.top();
// s.pop();
// // rec call
// pushBottom(s,target);
// // BT
// s.push(topElement);
    

// }
// int main(){
//     // creation 
//     stack<int> st;
    
//     // insertion
//     st.push(10);
//     st.push(20);
//     st.push(30);
//     st.push(40);
//     st.push(50);
//     st.push(60);
//     st.push(70);
    

//     if(st.empty()){
//         cout <<"Empty stack"<<endl;
        
//     }
//     int target = st.top();
//     st.pop();
   
//     pushBottom(st,target);


//    cout << "printing" <<endl;
//    while(!st.empty()){
//     cout << st.top()<<" ";
//     st.pop();
//    }

// }



void pushBottom(stack<int>&s,int target){
   
    //    base case
if(s.empty()){
    s.push(target);
    return;
}

int topElement = s.top();
s.pop();
// rec call
pushBottom(s,target);
// BT
s.push(topElement);
    

}
void reverse(stack<int>&s){
    // base case
    if(s.empty()){
        return;
    }
    int target = s.top();
    s.pop();

    // reverse karka lao
    reverse(s);
    // pushBottom
    pushBottom(s,target);
}
int main(){
    // creation 
    stack<int> st;
    
    // insertion
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    st.push(60);
    st.push(70);
 
  reverse(st);


   cout << "printing" <<endl;
   while(!st.empty()){
    cout << st.top()<<" ";
    st.pop();
   }

}