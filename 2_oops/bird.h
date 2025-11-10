#if !defined(BIRD_H)
#define BIRD_H
#include<iostream>

class Bird{
    public:
     virtual void eat() = 0;
     virtual void fly() = 0;
    //  classes that inherit that class has to implement pure virtual function
};

class sparrow : public Bird{
    public:
     void eat(){
        std::cout <<"Sparrow is eating\n";
     }
     void fly(){
        std::cout <<"Sparrow is flying\n";
     }
};

class eagle : public Bird{
    public:
     void eat(){
        std::cout <<"Eagle is eating\n";
     }
     void fly(){
        std::cout <<"Eagle is flying\n";
     }
};
class pigeon : public Bird{
    public:
     void eat(){
        std::cout <<"pigeon is eating faster\n";
     }
     void fly(){
        std::cout <<"Pigion is flying faster\n";
     }
};

#endif // BIRD_H


