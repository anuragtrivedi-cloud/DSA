#include<iostream>
#include<stack>
using namespace std;

void printMiddle(stack<int>&s, int &totalsize){
    if(s.size() == 0){
        cout <<"There is no element" <<endl;
    }
    // base case
    if(s.size() == totalsize/2 + 1){
        cout <<"Middle element is: "<<s.top()<<endl;
        return;
    }

    int temp = s.top();
    s.pop();

    // recursive call 
    printMiddle(s,totalsize);

    // backtrack
    s.push(temp);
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
    
    int size = st.size();
    printMiddle(st, size);

}