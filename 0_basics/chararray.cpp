#include<iostream>
#include<string.h>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    // multiple value input as char datatype
    // char name[100];
    // cout<< "Enter the Name" << endl;

    // cin>> name;

    // cout <<"Apaka naam:" <<name <<"hai" << endl;



    // single input
    // char ch[100];
    // ch[0] = 'a';
    // ch[1] = 'b';
    // cin >> ch[2];

    // cout <<ch[0] <<ch[1] <<ch[2]<<endl;


// at he end of an array their is an null character stored
// this shows the terminamtion of na array
// ASCII value of null charecter is zero
    char name[100];
    cin >> name;

    for(int i=0; i<7; i++){
        cout << "index:" <<i <<" value:"<< name[i] <<endl;
    }

    int value = (int) name[6];
    cout << "value at the index 6 of an array:" << value << endl;



    // if the input is given Anurag Trivedi then only Anurag will be print
    // because cin ka pass voo functionality nahi ki voo space( ) ,tab(\t), \n ko read kar pai
    // to solve this we use getline
    // char arr[100];
    // cin.getline(arr,50);
    // cout<<arr;


    // length of an array
    // int getlength(char name[]){
    //     int i=0;
    //     int length=0;
    //     while(name[i]!=0){
    //        length++;
    //        i++;

    //     }
    //     return length;

    // }
    // int main(){
    // char name[100];
    // cin>>name;
    // cout<< "Length is->" << getlength(name)<<endl;
    // cout <<"Length is->" << strlen(name)<<endl;



    // reverse of a string
    // char reverseString(char name[]){
    //     int i=0;
    //     int l=strlen(name)-1;
    //     char ans;
    //     while (l>=i)
    //     {
    //        swap(name[i],name[l]);
    //        i++;
    //        l--;
    //        }
    //    } 
    // int main(){
    //     char name[100];
    //     cin >> name;
    //      reverseString(name);
    //     cout <<  "Reverse of string is:" <<name<<endl;



    
    // inset @ in place of space in given string
    //  void replaceSpace(char name[]){
    //     int i=0;
    //     int l=strlen(name);
       
    //     for(int i=0;i<l;i++){
    //         if(name[i]==' '){
    //          name[i]='@' ;
            
    //     }
    //     }
    // }
    // int main(){
    //     char name[100];
    //     cin.getline(name,100);
    //     replaceSpace(name);
    //     cout<<"The required result is:" << name<<endl;

    
    

    // palindrome 
    //    bool palindrome(char name[]){
    //     int i=0;
    //     int j=strlen(name)-1;
    //    while(i<=j){
        
    //       if(name[i]!=name[j]){
    //         return 0;
    //       }else{
    //         i++;
    //         j--;
    //       }
          
    //     }
    //   return 1;
    // }
   
    // int main(){
    //     char name[100];
    //     cin.getline(name,100);
    //    if( palindrome(name)){
    //     cout<<"palindrome";
    //    }else{
    //    cout<<"not palindrome";
    //    }



    // convert the string from lower to upper
    // void convertIntouppercase(char name[]){
    //     int n = strlen(name);

    //     for(int i=0; i<n; i++){
    //         name[i] =name[i] - 'a' +'A';  //for upper to lower take (-'A'+'a')
    //     }
    // }
    // int main(){
    //     char name[100];
    //     cin.getline(name,100);
    //     convertIntouppercase(name);
    //     cout << "upper case->" << name << endl;



// int main(){
// string str;
// // cin >> str;
// getline(cin,str);
// cout <<str<<endl;
// cout <<"length" <<str.length() <<endl;
// cout <<"isEmpty" <<str.empty()<<endl;
// str.push_back('A');
// cout<<str.substr(1,3)<<endl;

// string a="anurag";
// string b="anurag";
// if(a.compare(b)==0){
//     cout<< "string same";
// }else{
//     cout<< "string not same";
// }

// string x="cbcd";
// string y="bcde";
// cout << x.compare(y)<<endl;

// string sentence="Anurag is working";
// string target="work";
// // cout << sentence.find(target);
// if(sentence.find(target) == std::string::npos){
//     cout<< "not found" << endl;
// }

// string sentence="what are you doing";
// string word="they";
// cout << sentence.replace(9,3,word)<< endl;
// string x="ABCDEFGHIJKLMNOPQRSTUVWXYZ";
// cout << x.erase(0,4)<<endl;


// use of custom compare operater in string
// bool cmp(char first, char second){
//     return first > second;
// }
// bool compare(int a,int b){
//   return a > b;
// }

// int main() {
//   string str="anurag";
//   sort(str.begin(),str.end(),cmp);
//   cout << str<<endl;

//   vector<int>num{1,4,3,6,2,5};
//   sort(num.begin(),num.end(),compare);
//   for(auto i:num){
//     cout << i;
//   }














//     return 0;
// }