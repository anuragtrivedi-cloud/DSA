//four pillars of oops

#include <iostream>
using namespace std;

// compile-time polymorphism -> 2 type
// (1) function overloading
// class Maths{
//     public:
//       int sum(int a,int b){
//         cout <<"I am in first signature"<<endl;
//         return a+b;
//       }
//        int sum(int a,int b,int c){
//         cout <<"I am in first signature"<<endl;
//         return a+b+c;
//       }
//        int sum(int a,float b){
//         cout <<"I am in first signature"<<endl;
//         return a+b;
//       }
// };

// int main(){
//     Maths obj;
    
//     cout << obj.sum(2,5.23f);
// }


// (2) operator overloading 
// class param{
//     public:
//     int val;

//     void operator+(param& obj2){
//         int value1 = this->val;
//         int value2 = obj2.val;
//         cout <<(value2 - value1)<<endl;
//     }
// };
// int main(){
//     param object1,object2;
//     object1.val = 7;
//     object2.val = 2;
    
//     // this should print the difference between two numbers
//     object1 + object2;
// } 


// Runtime polymorphism
// funtion or method overriding
class Animal{
    public:
    virtual void speak(){
        cout<<"speaking";
    }
};

class Dog: public Animal{
    public:
    // overriding
    void speak(){
        cout << "Barking";
    }
};

int main(){
    // Animal b;
    // b.speak(); //speaking output

    // Dog a;
    // a.speak();  //barking output


    // upCasting
    Animal* a = new Dog();
    a->speak();  // without virtual key word in parent function speaking will print, and with virtual keyword barking will print.
    // mtlb bina virtual key word ka pointer ka function call hoga.
    

    // DownCasting 
    // Dog* a = (Dog* )new Animal();
    // a->speak();  

}