//four pillars of oops

#include <iostream>
using namespace std;

// Encapsulation
// class Animal {
//     private :
//         int age;
//         int weight;

//     public:
//         void eat(){
//             cout<<"Eating"<<endl;
//         }
//         int setage(){
//             return this->age ;
//         }
//         void getage(){
//             this->age = age;
//         }
    
// }



// Inheritence
// class Animal {
//     public :
//         int age;
//         int weight;

//     void eat(){
//             cout<<"Eating"<<endl;
//         }
// };

// class Dog: public Animal{

// };

// int main(){
//     Dog d1;
//     d1.eat();  

// }



// private, public, protected  || table dekho sab samjh ma aa jaiga
// class Animal{
//     public:
//          int age;
    
    
// };

// class Dog: public Animal{
//     void name(){
//         cout << "Ramesh";
//     }
// };

// int main(){
//      Dog d1;
//      cout << d1.age;
// }


// class Animal{
//     protected:
//          int age;
    
    
// };

// class Dog: public Animal{
//     public:
//     void print(){
//         cout << this->age;   // this provide the inside access to age
//     }
// };

// int main(){
//      Dog d1;
//     //  cout << d1.age<<endl;  //outside access ase karta ha
//      d1.print();      //inside access acess asa dektha ha
     
// }


// types of inheritence

// 2) multi - level inheritance
// class Fruit{
//      public: 
//         string name;
//      };

// class Mango: public Fruit{
//       public:
//       int weight;
// };

// class Alphanso: public Mango{
//       public:
//       int sugarlevel;
// };


//  int main(){
//      Alphanso a;
//      cout << a.name <<" "<<a.weight<<" "<<a.sugarlevel<<endl;

//  }

// 3) multiple inheritance
// class A{
//     public:
//       int physics;
// };
// class B{
//     public:
//       int chemistry;
     
// };

// class C: public A, public B{
//     public:
//       int maths;
// };

// int main (){
//     C obj;
//       cout << obj.physics<<" "<<obj.chemistry<<" "<<obj.maths<<endl;

// }

// scope when both have same variable physics
// class A{
//     public:
//       int physics;
//     A(){
//         physics = 400;
//     }
// };
// class B{
//     public:
//       int physics;
//       B(){
//         physics = 200;
//       }
     
// };

// class C: public A, public B{
//     public:
//       int maths;
// };

// int main (){
//     C obj;
//       cout << obj.A::physics<<" "<<" "<<obj.maths<<endl;

// }


// 4)Herarichal inheritance
// class car{
//     public:
//         int age;
//         int weight;

//         void speedUp(){
//             cout <<"Speeding up"<<endl;
//         }
// };

// class Scorpio:public car{

// };
// class Fortuner:public car{

// };

// int main(){
//     Scorpio S11;
//     S11.speedUp();

//     Fortuner F13;
//     F13.speedUp();
// }

