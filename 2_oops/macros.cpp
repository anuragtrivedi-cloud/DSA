#include <iostream>
using namespace std;

#define PI 3.14
#define for(x,y) for(int x; x < y ;x++)
#define maxx(x,y) x > y ? x : y

// float circleArea(float r){
//     return PI * r * r;
// }

int loop(int x, int y){
    for(x,y){
        return x;
    }
}
int  fun(){
    int a = 4 ;
    int b = 6;
    int c = maxx(a,b);
    return c;
}


int main(){
    //  cout << loop(0,5);
     cout << fun();
    return 0;
}