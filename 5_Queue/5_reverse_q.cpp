#include<iostream>
#include<stack>
#include<queue>

using namespace std;



// By stack
// void reverseQueue(queue<int> &q){
//     stack<int> s;

//     // Step1: put all element of q into s
//     while(!q.empty()){
//        int element = q.front();
//        q.pop();

//        s.push(element);
//     }
//     // Step2: put all element from stack into q
//     while(!s.empty()){
//         int element = s.top();
//         s.pop();

//         q.push(element);
//     }
// }


// By Recusion
void reverseQueue(queue<int> &q){
    // base case
    if(q.empty()){
        return;
    }

    // step a: store front
    int temp = q.front();
    q.pop();

    // step b: recursion
    reverseQueue(q);

    // step c: back track
    q.push(temp);
}



void reverseK(queue<int> &q,int k){
    // StepA: queue -> k element -> stack
    stack<int> s;
    int count = 0;
    int n = q.size();
    if(k <=0  || k> n)
    return;

    while (!q.empty())
    {
        int temp = q.front();
        q.pop();
        s.push(temp);
        count++;

        if(count == k) break;
    }

    // step B: vapas queue ma dall do element
    while (!s.empty())
    {
        int temp = s.top();
        s.pop();
        q.push(temp);
       
    }

    // step C:push n-k element from q front to back
    count = 0;
    while (!q.empty() && n-k != 0)
    {
        int temp = q.front();
        q.pop();
        q.push(temp);
        count++;

        if(count == n-k) break;
    }
    
    
}

int main(){
    queue<int> q;
    q.push(3);
    q.push(6);
    q.push(9);
    q.push(7);
    q.push(1);
    q.push(8);
    
    // while(!q.empty()){
    //     cout << q.front()<<" ";
    //     q.pop();
    // }
    // cout <<endl;
    // reverseQueue(q);

    reverseK(q,3);

    cout <<"Printing queue" << endl;
    while(!q.empty()){
        cout << q.front()<<" ";
        q.pop();
    }
}