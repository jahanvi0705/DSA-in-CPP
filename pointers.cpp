#include<iostream>
#include<vector>
using namespace std;

//basics of pointer

// int main(){

//memory address

//  int a= 10;
//  cout<<&a<<endl;   //output -> 0x61ff0c

//pointer

// int a =20;
// int* ptr= &a;
// cout<<ptr<<endl; //same output for both
// cout<<&a<<endl;

// float price = 100.32;
// float* ptn = &price;
// cout<<ptn<<endl;  //same output for both
// cout<<&price<<endl;

//pointer to pointer

// int a =10;
//  int* ptr = &a;
//  int** parPtr =&ptr;
//  cout<<&ptr<<endl;  //same address for both
//  cout<<parPtr<<endl;

//dereference

// int a =10;
//  int* ptr = &a;
//  int** parPtr =&ptr;
//  cout<<*(parPtr)<<endl; //0x61ff0c
//  cout<<(ptr)<<endl; //0x61ff0c
//  cout<<**(parPtr)<<endl;//10

// int** ptr=NULL;
// cout<<ptr<<endl; //0



//  return 0;
// }

void changeA(int a){
    a=20;
}            //pass by value(this will not change the actual value inside the fnx)
int main(){
    int a = 10;
    changeA(a);
    cout<<"inside main fnx: "<<a<<endl;
    return 0;
}