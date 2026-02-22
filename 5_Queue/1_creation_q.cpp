#include<iostream>
#include<queue>
using namespace std;

int main(){
    queue<int> q;

    // insertion
    q.push(4);
    q.push(15);
    q.push(25);
    q.push(36);
    q.push(47);

    cout << q.size()<<endl;

    q.pop();
     cout << q.size()<<endl;
    cout << q.front()<<endl;
    cout << q.empty();

}