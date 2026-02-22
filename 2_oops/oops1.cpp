#include<iostream>
using namespace std;

class Animal{
    // state or Properties
    private:
    int weight; //to access private class member we use getter and setter

    public:
    int age;
    string type;


    // default constructor
    Animal(){
        this->weight = 0;
        this->age = 0;
        this->type = "";
        cout <<"Constructor Called"<<endl;
    }

    // parameterised constructor
    Animal(int age){
        this -> age = age;
       cout <<"parameterised constructor called"<<endl;
    }

    // copy constructer
    Animal (Animal &obj){
        this->age = obj.age;
        this->weight = obj.weight;
        this->type = obj.type;
        cout <<"copy constructor called"<<endl;
    }

    // behaviour
    void eat(){
        cout << "eating"<<endl;

    }
    void sleep(){
        cout << "seepling"<<endl;

    }
    int getWeight(){
       return weight;
    }

    void setWeight(int weight){
        this->weight = weight; 
    }


    void print(){
        cout << this->age <<" "<<this->weight<<" "<<this->type <<endl;
    }


    // distructor
    ~Animal(){
        cout <<"Distructor is called"<<endl;
    }



};

int main(){
    // object Creation 

    // static Memory
    // Animal ramesh;
    // ramesh.age = 12;
    // ramesh.type = "lion";
    // cout <<"Age of ramesh is:" <<ramesh.age <<endl; 
    // cout <<"Name of ramesh is:" <<ramesh.type  <<endl; 
    
    // ramesh.eat();
    // ramesh.sleep();

    // // to private member
    // ramesh.setWeight(101);
    // cout <<"weight " <<ramesh.getWeight()<<endl;


    // Dynamic memory
    // Animal* suresh = new Animal;

    // (*suresh).age = 15;
    // (*suresh).type = "billi";

    // // alternate dynamic
    // suresh->age =  17;
    // suresh->type = "kutta";

    // suresh->eat();
    // suresh->sleep();


    // constructor call
    // Animal a(10);
    // Animal* b = new Animal(10);


    // object copy
    //  Animal c = a;


    //  Animal a;
    //  a.age = 18;
    //  a.setWeight(100);
    //  a.type = "babbar";

    //  Animal b = a;

    //  a.print();
    //  b.print();

    //  a.type[0] = 'g';
    //  a.print();

    //  b.print();
  

    cout <<"a object creation"<<endl;
    Animal a;
    a.age = 5;

    cout <<"b object creation (heap)"<<endl;
    Animal* b = new Animal();
    b->age = 12;

    // manually distructor called for heap
    delete b;

}







