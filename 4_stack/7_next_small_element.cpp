#include<iostream>
#include<stack>
#include<vector>
using namespace std;

vector<int> prevSmallest(vector<int> &v){
     stack<int> s;
    s.push(-1);
    vector<int> ans(v.size());
    for(int i = 0; i<=v.size(); i++){
        int curr = v[i];

        // apaka answer stack me
         while(curr <= s.top()){
            s.pop();
          }
        
        // chotta element mil chuka h -> ans store
          ans[i] = s.top();

        // push krdo curr element ko
           s.push(curr);
    }
    return ans;
}

vector<int> nextSmallest(vector<int> &v){
     stack<int> s;
    s.push(-1);
    vector<int> ans(v.size());
    for(int i = v.size()-1; i>=0; i--){
        int curr = v[i];

        // apaka answer stack me
         while(curr <= s.top()){
            s.pop();
          }
        
        // chotta element mil chuka h -> ans store
          ans[i] = s.top();

        // push krdo curr element ko
           s.push(curr);
    }
    return ans;
}

int main(){
    vector<int> v;

    v.push_back(2);
    v.push_back(1);
    v.push_back(4);
    v.push_back(3);

    vector<int> ans1 = nextSmallest(v);
     cout <<"Printing"<<endl;
    for(int i =0;i<ans1.size();i++){
       
        cout <<ans1[i]<<" ";
    }cout << endl;

     vector<int> ans2 = prevSmallest(v);
     cout <<"Printing"<<endl;
    for(int i =0;i<ans2.size();i++){
       
        cout <<ans2[i]<<" ";
    }

}