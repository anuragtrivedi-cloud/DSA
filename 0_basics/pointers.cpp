#include<iostream>
using namespace std;
// void solve(int arr[]){
//     cout << "size of array inside solve funtion:" << sizeof(arr)<<endl;
  
    
//     cout << arr << endl;
//     cout << &arr <<endl;
//     arr[0] = 30;
// }

void doublePointer(int **ptr){
   **ptr = **ptr + 1;
}
// int main(){
    // int a=5;

    // // pointer creation
    // int *ptr=&a;
    
    // // access the value ptr at the pointer 
    // cout <<"address of a is:" << &a <<endl;
    // cout << "value stored at ptr: " << ptr << endl;
    // cout << "value ptr is pointing to:" << *ptr << endl;


    // size  of pointer
    // int a=3;
    // int *p=&a;
    // cout << sizeof(p) << endl;

    // char b='b';
    // char *ch=&b;
    // cout << sizeof(ch) << endl;

    // double c=5.43;
    // double *du=&c;
    // cout << sizeof(du) << endl;



    // copy of a pointer 
    // int a=10;
    // int *p=&a;
    // int *q=p;
    // int *r=q;

    // cout<< a << endl;
    // cout<< *p << endl;
    // cout<< *q << endl;
    // cout<< *r << endl;
    // cout<< &p << endl;

    // int arr[10]={12,15,61,48,38,31,72};
    // cout << *arr << endl;
    // cout<< *arr + 1 <<endl;
    // cout<< *(arr) +1 <<endl;
    // cout<< *(arr +1) << endl;
    // cout << *(arr +2)<<endl;

    // int i=0;
    // cout << arr[i] << endl;
    // cout << i[arr] << endl;
    // cout << *(arr + i) <<endl;
    // cout << *(i + arr) <<endl;

    // arr = arr + 2; // this is wrong because arr base address cannot be change in symbole table

    // int *p = arr;
    // cout << *p << endl;
    // p = p + 2;
    // cout << *p << endl;
    // p = p + 3;
    // cout << *p << endl;

    // int arr[10];
    // cout<< sizeof(arr) <<endl;
    // int *p = arr;
    // cout << sizeof(p);


    // pointer in characters
    // char ch[15] ="Anuragtrivedi";
    // char *c = ch;
    
    // cout << c <<endl;
    // cout << *c << endl;
    // cout << &c <<endl ;
    // cout << c + 2 <<endl;
    // cout << c + 6 <<endl<<endl;



    // cout << ch <<endl;
    // cout << ch[0] <<endl;
    // cout << *ch <<endl;
    // cout << &ch <<endl;


// // good practise
//     char name[10] ="Babber";
//     cout << name <<endl;
// // bad practise
//     char *c = "babber";
//     cout << c <<endl;


// exception case because there is no null character after the k
//    char ch='k';
//    char *cptr = &ch;
//    cout << cptr <<endl;


// why the array is pass by referance
// ku ki pointer pass hota tha copy nhi

// int arr[10] ={12,51,52,5};
// cout << "size of array inside main funtion:" << sizeof(arr)<<endl;
// cout <<arr<< endl;
// cout << &arr << endl;
// cout << "print the array before funtion call:" << endl;
// for(int i=0;i<10;i++){
//    cout << arr[i] <<endl;
// }
// solve(arr);
// cout << "wapis sa print karo array funtion call karna ka baad:" <<endl;
// for(int i=0;i<10;i++){
//     cout << arr[i] <<endl;
//  }



// Fast exponantiation method
// int fastExponetiation(int a,int b){
//     int ans=1;
//   while(b>0){
//     if(b & 1){
//       //odd
//       ans =ans*a;
//     }
//     a=a*a;
//     b>>=1;
//   }
//   return ans;
  
//   }
//   int slowExponetiation(int a,int b){
//     int ans=1;
//     for(int i=0;i<b;i++){
//       ans*=a;
//     }
//     return ans;
//   }// o(b)
//   int main() {
//     cout << slowExponetiation(5,4) << endl;
//     cout << fastExponetiation(5,4) << endl;
//   }


  // code to find nCr of any number
  // int nCr(int n, int r){
  //   int res=1;
  //   for(int i=0;i<r;i++){
  //     res = res * (n-i);
  //     res = res / (i+1);
  //   }
  //   return res;
  // }



  // double pointers
  // int a=5;
  // int *p =&a;

  // int **q = &p;
  
  // cout << &a << endl;
  // cout << a << endl;
  // cout << p << endl;
  // cout << &p << endl;
  // cout << *p << endl;
  // cout << q << endl;
  // cout << &q << endl;
  // cout << *q << endl;
  // cout << **q << endl;

  // doublePointer(q);
  // cout << a << endl;


  // dereferance variable
  // int solve(int & num){
  //   num = 39;
  // return 0;
  // }
  // int main() {
  //  int a=5;
  //  solve(a);
  //  cout << a ;
  //   return 0;
  // }





// about the statement int *p = a++;
// this will give the error because
// stack store data in static memory alocation so
// pointer the is an constant pointer which cannot be change



// character array tab tak print karta ha jab tak null character na mill jai
// example
// int b[] ="xyz";
// int *c= &b[0];
// cout << c << endl;
// out put : xyz


int main(){
char st[] = "ABCD";
for(int i=0; st[i] != '\0';i++){
  cout << st[i] << " "<< *(st) +i<< " "
<< *(i+st) << " "<<  i[st] << endl;
}
return 0;

}

// pointer arithemetics ma addition ,substraction bytes ma hota ha 

  








