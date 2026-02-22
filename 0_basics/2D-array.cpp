#include<iostream>
#include<vector>
#include<limits.h>
using namespace std;

// declaration of 2d-array
// int main(){
    // int arr[3][3];

    // // initialisation
    // int brr[3][3]= {{2,3,4},{4,5,6},{6,7,8}};
    // cout << brr[1][2] ;

    // // printing row wise
    // cout << "print row wise" << endl;
    // for(int i=0; i<3; i++){
    //     for(int j=0; j<3; j++){
    //         cout << brr[i][j] << " " ;
    //     }
    //     cout << endl;
    // }
    // cout << endl;


    //   // printing row wise
    // cout << "print column wise" << endl;
    // for(int i=0; i<3; i++){
    //     for(int j=0; j<3; j++){
    //         cout << brr[j][i] << " " ;
    //     }
    //     cout << endl;
    // }



    // taking input in 2D-array
    // printing row wise
  //     int arr[3][4];
//     int row =4;
//     int col =3;
//     cout << "Enter the element in array"<<endl;
//     for(int i=0;i<row;i++){
//         for(int j=0;j<col;j++){
//             cin >> arr[i][j];
//         }
//     }
    
//     cout <<"print row wise"<<endl;
//      for(int i=0;i<row;i++){
//         for(int j=0;j<col;j++){
//             cout <<arr[i][j]<<" ";
//         }
//         cout << endl;
//     }
    
// }


// sum of rows in 2D-arrays
// int main()
// {
//    int arr[6][6];
//    int row;
//    cout<< "Enter number of rows"<<endl;
//    cin >> row;
//    int cols;
//    cout<< "Enter number of column"<<endl;
//    cin >> cols;
//    cout <<"Enter element in rows"<<endl;
//    for(int i=0; i<row; i++){
//        for(int j=0; j<cols; j++){
//            cin >> arr[i][j];
//        }
//    }
//    cout<<"print the array"<<endl;
//      for(int i=0; i<row; i++){
//        for(int j=0; j<cols; j++){
//            cout<< arr[i][j]<<" ";
//        }
//        cout << endl;
//    }
  
//    for(int i=0; i<row;i++){
//         int ans=0;
//        for(int j=0; j<cols; j++){
         
//            ans=ans+arr[i][j];
           
//        }
//        cout << "Sum of rows is:"<<ans<<endl;
//    }
   
  

//     return 0;
// }



// sum of column in arrays
// int main()
// {
//    int arr[6][6];
//    int row;
//    cout<< "Enter number of rows"<<endl;
//    cin >> row;
//    int cols;
//    cout<< "Enter number of column"<<endl;
//    cin >> cols;
//    cout <<"Enter element in rows"<<endl;
//    for(int i=0; i<row; i++){
//        for(int j=0; j<cols; j++){
//            cin >> arr[i][j];
//        }
//    }
//    cout<<"print the array"<<endl;
//      for(int i=0; i<row; i++){
//        for(int j=0; j<cols; j++){
//            cout<< arr[i][j]<<" ";
//        }
//        cout << endl;
//    }
  
//    for(int i=0; i<cols;i++){
//         int ans=0;
//        for(int j=0; j<row; j++){
         
//            ans=ans+arr[j][i];
           
//        }
//        cout << "Sum of cols is:"<<ans<<endl;
//    }
   
  

//     return 0;
// }



// linear  row search of element in an array
// bool findElement(int arr[][3],int row,int cols,int key){
//   for(int i=0;i<row;i++){
//     for(int j=0;j<cols;j++){
//       if(arr[i][j] == key){
//         return true;
//       }
//     }
//   }
//   return false;
// }
// int main()
// {
//    int arr[3][3];
//    int row;
//    cout<< "Enter number of rows"<<endl;
//    cin >> row;
//    int cols;
//    cout<< "Enter number of column"<<endl;
//    cin >> cols;
//    cout <<"Enter element in rows"<<endl;
//    for(int i=0; i<row; i++){
//        for(int j=0; j<cols; j++){
//            cin >> arr[i][j];
//        }
//    }
//    cout<<"print the array"<<endl;
//      for(int i=0; i<row; i++){
//        for(int j=0; j<cols; j++){
//            cout<< arr[i][j]<<" ";
//        }
//        cout << endl;
       
//    }
//    int key =4;
// //  cout<< findElement(arr,3,3,key);    answer in 0's and 1's
// // answer in true and false
//  if( findElement(arr,3,3,key)){
//   cout << "true";
//  }else{
//   cout << "false";
//  }
//    }



// print maximum and minimum element in array
// int maxElement(int arr[][3],int row,int cols){
//   int ans = INT_MIN;
//   for(int i=0;i<row;i++){
//     for(int j=0;j<cols;j++){
      
//       if(arr[i][j]>ans){
//         ans= arr[i][j];
//       }
//     }
   
//   }
//    return ans;
// }
// int main()
// {
//    int arr[3][3];
//    int row;
//    cout<< "Enter number of rows"<<endl;
//    cin >> row;
//    int cols;
//    cout<< "Enter number of column"<<endl;
//    cin >> cols;
//    cout <<"Enter element in rows"<<endl;
//    for(int i=0; i<row; i++){
//        for(int j=0; j<cols; j++){
//            cin >> arr[i][j];
//        }
//    }
//    cout<<"print the array"<<endl;
//      for(int i=0; i<row; i++){
//        for(int j=0; j<cols; j++){
//            cout<< arr[i][j]<<" ";
//        }
//        cout << endl;
       
//    }
//    cout << maxElement(arr,3,3);
//    }




// transpose of an array
// void transpose(int arr[][3],int row,int cols,int transArr[3][3]){
//   for(int i=0; i<row; i++){
//     for(int j=0; j<cols; j++){
//       transArr[j][i] = arr[i][j];
//     }
//   }
// }
// void printArray(int arr[3][3],int row,int cols){
//   cout << "transpose of matrix"<<endl;
//   for(int i=0;i<row;i++){
//     for(int j=0;j<cols;j++){
//       cout << arr[i][j]<<" ";
//     }
//     cout << endl;
//   }

// }
// int main()
// {
//    int arr[3][3];
//    int row;
//    cout<< "Enter number of rows"<<endl;
//    cin >> row;
//    int cols;
//    cout<< "Enter number of column"<<endl;
//    cin >> cols;
//    cout <<"Enter element in rows"<<endl;
//    for(int i=0; i<row; i++){
//        for(int j=0; j<cols; j++){
//            cin >> arr[i][j];
//        }
//    }
//    cout<<"print the array"<<endl;
//      for(int i=0; i<row; i++){
//        for(int j=0; j<cols; j++){
//            cout<< arr[i][j]<<" ";
//        }
//        cout << endl;
       
//    }
//    int transArr[3][3];
//    transpose(arr,row,cols,transArr);
//    printArray(transArr,row,cols);
  
//    }




// taking input in vector form
int main(){
  vector<vector<int> >arr(5,vector<int>(6,-4));
  for(int i=0;i<5;i++){
    for(int j=0;j<5;j++){
      cout << arr[i][j]<<" ";
    }
    cout << endl;
  }
}