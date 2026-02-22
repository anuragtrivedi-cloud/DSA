#include <iostream>
#include "bird.h"
using namespace std;

void birddoesSomething(Bird *&bird){
    bird->eat();
    bird->fly();
    bird->eat();
    bird->fly();
    bird->eat();
    bird->fly();
    bird->eat();
    bird->fly();
    
}

int main(){
//    Bird *bird1 = new Bird;  //this is wrong because kisi bhi interface ka object nhi bana sakta

   Bird *bird = new sparrow();
   birddoesSomething(bird);
   cout << endl<<endl;


   Bird *bird2 = new eagle();
   birddoesSomething(bird2);
   cout << endl<<endl;

   
   Bird *bird3 = new pigeon();
   birddoesSomething(bird3);


}