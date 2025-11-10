#include <iostream>
using namespace std;

class abc{
      
      int x;
      int *y;
      int z;

    public:
       abc(){
        x = 0; 
        y = new int (0);
       }
    // ctor: old style
    //    abc(int _x, int _y ,int _z = 0){
    //     x = _x; 
    //     y = new int (_y);
    //     z = _z;
    //    }

    // initialization list
    abc(int _x,int _y,int _z = 0) : x(_x), y(new int (_y)), z(_z){
        cout <<"In initialization list" <<endl; 
    }

       int getX() const
       {
        return x;
       }
       int setX(int _val){
          x = _val;
       }

       int getY() const 
       {
        return *y;
       }

       void setY(int _val){
        *y = _val;
       }

       int getZ()const{
        return z;
       }

   };

   void printABC(const abc &a){
    cout << a.getX() << " "<<a.getY()<<" "<<a.getZ()<<endl;
   }

    

int main(){
//    abc a;
   abc a(1,2,3);
   printABC(a);
//    cout << a.getX()<<endl;
//    cout << a.getX()<<endl;


   return 0;
}


int main2(){
    const int x = 5; //x is const
    // intialization can be done.
    // but we cant re-assign a value.
    // x = 10;
    // cout<< x <<endl //error

    // (2) const with pointer
    // cont int *a = new int(2); //CONST data, NON-CONST pointer
    // int cont *a = new int(2) // same as line no. 12
    // cout << *a <<endl;
    //int *a = 20; // cant change the content of pointer.
    // cout <<*a<<endl;
    // int b= 20;
    // a = &b //pointer itself can be reassigned.
    // cout <<*a<<endl;


    // CONST pointer ,but NON-CONST data.
    // int *const a = new int(2);
    // cout <<*a<<endl;
    // *a = 20; //chal jaiga
    // cout <<*a<<endl;
    // int b = 50;
    // a = &b; // nhi chalaga 


    // CONST pointer, CONST data
    // const int *const a = new int(10);
    // cout << *a <<endl;
    // int b = 20 ;
    // a = &b; //nhi chalega
    // *a = 40; // nhi chalega



}