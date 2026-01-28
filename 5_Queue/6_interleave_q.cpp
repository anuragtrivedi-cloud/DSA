#include<iostream>
#include<stack>
#include<queue>

using namespace std;

void interleave(queue<int> &q){
    // StepA: queue -> k element -> stack
    queue<int> q2;
    int n = q.size();
    int count = 0;
    int k = q.size() /2 ;
    if(q.empty())
    return;

    while (!q.empty())
    {
        int temp = q.front();
        q.pop();
        q2.push(temp);
        count++;

        if(count == k) break;
    }

    // step B: interleave start karo
    while(!q.empty() && !q2.empty()){
        int first = q2.front();
        q2.pop();

        q.push(first);

        int second = q.front();
        q.pop();

        q.push(second);

    }
    // odd wala cse
    if(n&1){
        int element = q.front();
    }

    
    
}

int main(){
    queue<int> q;
    q.push(3);
    q.push(6);
    q.push(9);
    q.push(7);
    q.push(1);
    q.push(5);
    q.push(4);
    q.push(2);

    
    // while(!q.empty()){
    //     cout << q.front()<<" ";
    //     q.pop();
    // }
    // cout <<endl;
    // reverseQueue(q);

    // reverseK(q,3);
    interleave(q);

    cout <<"Printing queue" << endl;
    while(!q.empty()){
        cout << q.front()<<" ";
        q.pop();
    }
}