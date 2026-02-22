#include<iostream>
#include<unordered_map>

using namespace std;

int main(){
    unordered_map<string,int>m;
    // insertion
    pair<string,int> p2("alto",2);
    m.insert(p2);

    m["fortuner"] = 10;

    // access
    cout << m.at("alto")<<endl;
    cout << m["fortuner"] <<endl;

    // search
    cout << m.count("Innova")<<endl;
    if(m.find("fortuner") != m.end()){
        cout <<"Fortuner Found"<<endl;
    }
    else{
        cout <<"Fortuner not found"<<endl; 
    }

    cout << m.size()<<endl;  // 2
    cout <<m["hummer"]<<endl;   // create entry in map with 0 value
    cout<<m.size()<<endl;    // 3

    for(auto i:m){
        cout << i.first << "->" <<i.second;
    }
}