#include<iostream>
#include<stack>
#include<vector>
using namespace std;

int main(){
    vector<char> s ; 
    stack<string> st;
    for(auto ch : s){
        if(ch != '[' ){
            string temp(1,ch);
            st.push(temp);
        }
        else if(ch == ']'){
            string temp = "";
            while(!st.empty() && !isdigit(st.top())){
                string top = st.top();
                temp += top ;
                st.pop();
            }
            string numericTimes = "";
            while(!st.empty() && isdigit(st.top().[0])){
               numericTimes += st.top();
               st.pop();
            }
            reverse(numericTimes.begin(),numericTimes.end());
            int n = stol(numericTimes);

            //final decode
            string currentDecode = "";
            while(n--){
              currentDecode += temp; 
            }
            st.push(currentDecode);

        }
    }
    string ans;
    while(!st.empty()){
        ans += st.top();
        st.pop();
    }
    reverse(ans.begin(),ans.end());
    return ans;

}