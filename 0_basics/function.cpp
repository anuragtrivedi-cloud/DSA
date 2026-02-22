#include<iostream>
using namespace std;


// sum of number
// int sum(int a, int b){
//     int result = a+b;
//     return result;
 
// }
// int main(){
// int a;
// cout << "enter the value of  a: ";
// cin >> a;
// int b;
// cout << "enter the value of b: ";
// cin >> b;
//  int  add= sum(a,b);
//   cout << "Addtion of two number is:" << add;

// }


// max of a number
// int largest(int x, int y, int z){
//     if(x>y)
//     {
//         if(x>z){
//             cout << "a is maximum";
//         }
//     }
//     else if(y>z){
//             cout << "b is maximum";
        
//     }
//     else{
//         cout << "c is maximum";
//     }
// }
// int main (){
//     int a;
//     cout << "enter the value of a:";
//     cin >> a; 
//      int b;
//     cout << "enter the value of b:";
//     cin >> b;
//      int c;
//     cout << "enter the value of c:";
//     cin >> c;
//     int max=largest(a,b,c);
   
// }


// print 1 to n counting
// void PrintNumber(int n){
// int i ;
//     for(i=1; i<=n; i++){
//          cout <<i<<" ";
//     }
// }
// int main(){
//     int n;
//     cout << "enter the number you want to enter: " ;
//     cin >> n;
//     PrintNumber(n);
//     return 0;
// }


// area of circle
// int CircleArea(int r){
//      int A;
//      A= 3.14*r*r;
//      return A;
// }
// int main(){
//     int r,A;
//     cout << "Enter the radius: ";
//     cin >> r;
//     int area=CircleArea(r);
//     cout << "Area of circle: "<< area ;
// return 0;
// }


// number is even or odd 
// void EvenOdd(int n){
//     if(n%2==0){
//         cout << "Even number" <<endl;
//     }else{
//         cout <<"Odd number";
//     }
// }
// int main(){
//     int n;
//     cout <<"Enter the number: ";
//     cin >> n;
//     EvenOdd(n);
// }


// factorial of number
int Fact(int n){
    int i,fact=1;
    for(i=1;i<=n;i++){
        fact=fact*i;
    }
    return fact;
}
int main(){
    int n;
    cout << "Enter the number: ";
    cin >> n;
    int factorial=Fact(n);
    cout <<"Factorial of a number is: "<< factorial;
}