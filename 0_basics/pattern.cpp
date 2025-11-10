#include<iostream>
using namespace std;
// int main(){
//  for(int i=0; i<3; i++){
//     for(int j=0; j<3; j++){
//         cout << "*" ;
//     }
//     cout << endl;
//  }


// }


// int main(){
//     int n;
//     cin >> n;
//     for(int i=0; i<n; i++){
//         for(int j=0; j<n; j++){
//             cout << "*";
//         }
//         cout << endl;
//     }
// }

// hollow rectangle
// int main(){
//     int n;
//     cin >> n;
//     for(int row=0; row<n; row++){
//         if(row==0 || row==n-1){
//             for(int row=0; row<n; row++){
//                 cout << "* ";
//             }
          
//         }else{
//             cout << "*";
//            for( int i=0; i<n-2; i++){
//             cout << "  ";
//            }
//            cout<< " *";
//         }
//        cout<< endl;
//     }
    
// }



// solid diamand
int main(){
    int n;
    cin >> n;
    for(int i=0; i<n; i++ ){
        for( int j=0; j<n-1-i; j++){
            cout << " ";
        }
        for(int j=0; j<i+1; j++){
            cout << "* ";
        }
        cout <<endl;
    }


       for(int i=0; i<n; i++ ){
        for( int j=0; j<i; j++){
            cout << " ";
        }
        for(int j=0; j<n-i; j++){
            cout << "* ";
        }
        cout <<endl;
    }
}