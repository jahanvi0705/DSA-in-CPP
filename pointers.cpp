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

// void changeA(int a){
//     a=20;
// }            //pass by value(this will not change the actual value inside the fnx)
// int main(){
//     int a = 10;
//     changeA(a);
//     cout<<"inside main fnx: "<<a<<endl;
//     return 0;
// }                       //output: 10

// void changeA(int* ptr){
//     *ptr=20;
// }            //pass by reference(pointer)
// int main(){
//     int a = 10;
//     changeA(&a);
//     cout<<"inside main fnx: "<<a<<endl;
//     return 0;
// }                 //output: 20

// void changeA(int &b){
//     b=20;
// }                //pass by reference( using alias)
// int main(){
//     int a= 10;
//     changeA(a);
//     cout<<"inside main fnx: "<<a<<endl;
//     return 0;
// }                     //output: 20

//array pointers
 
// int main(){
//     int arr[]={1,2,3,4,5};
//     cout<<arr<<endl; //pointer output will be memory address
//     cout<<*arr<<endl; //passes value
//     return 0;
// }

// int main(){
//     int arr[]={1,2,3,4,5};
    
//     int a= 15;
//     arr = &a; //this will give error(array pointer is a constant pointer which can not be changed throughout the program)
//     return 0;
// }

//pointer arithmetic

//increment/decrement
// int main(){
//     int arr[]={1,2,3,4,5};
//     int a = 10;
//     int* ptr = &a;
//     cout<<ptr<<endl;
//     ptr++;      //+4 (integers)
//     cout<<ptr<<endl;
//     return 0;
// }


// int main(){
//     int arr[]={1,2,3,4,5};
//     int a = 10;
//     int* ptr = &a;
//     cout<<ptr<<endl;
//     ptr--;      //-4 (integers)
//     cout<<ptr<<endl;
//     return 0;
// }


// //add/subtract number from pointer
// int main(){
//     int arr[]={1,2,3,4,5};
//     int a = 10;
//     int* ptr = &a;
//     cout<<ptr<<endl;
//     ptr = ptr+2; //2 int = 8 bytes
//     cout<<ptr<<endl; //+8

//      cout<<ptr<<endl;
//     ptr = ptr-3; //3 int = 12 bytes
//     cout<<ptr<<endl; //-12
// }

//the above code can also be written using array(array has contigious memory location)
// int main(){
//     int arr[]={1,2,3,4,5};
//     cout<<*arr<<endl;     //1
//     cout<<*(arr+1)<<endl; //2
//     cout<<*(arr+2)<<endl; //3
//     cout<<*(arr+3)<<endl; //4
//     cout<<*(arr+4)<<endl; //5
//      return 0;
// }

// //subtract ptr

// int main(){
//     int arr[]={1,2,3,4,5};
//     int* ptr2;
//     int* ptr1 = ptr2 + 2;
//     cout<<ptr1-ptr2<<endl;
//     return 0;              //2
// }

// //comparing two pointers
// int main(){
//     int arr[]={1,2,3,4,5};
//     int* ptr1;
//     int* ptr2;

//     cout<< ptr1<<endl;
//     cout<< ptr2<<endl;
//     cout<<(ptr1<ptr2)<<endl; //1
//     cout<<(ptr1>ptr2)<<endl; //0
//     cout<<(ptr1==ptr2)<<endl; //0
//     return 0;
// }

//Binary search

//iterative code

// int binarySearch(vector<int>arr,int tar){
//     int st = 0;
//     int end = arr.size()-1;

//     while(st<=end){
//         int mid = (st + end)/2;

//         if(tar>arr[mid]){
//             st = mid + 1;
//         }
//         else if(tar<arr[mid]){
//             end = mid - 1;
//         }
//         else{
//             return mid ;
//         }
//     }
//     return -1;
// }

// int main(){
//     vector<int>arr1 = {-1,0,3,4,5,9,12}; //odd
//     int tar1 = 12;
//     cout<< binarySearch(arr1,tar1)<<endl;

//     vector<int>arr2 = {-1,0,3,5,9,12}; //odd
//     int tar2 = 12;
//     cout<< binarySearch(arr2,tar2)<<endl;
//     return 0;
// }


//optimizatin in the formula of mid
// int binarySearch(vector<int>arr,int tar){
//     int st = 0;
//     int end = arr.size()-1;

//     while(st<=end){
//         int mid = st + ((end - st)/2);

//         if(tar>arr[mid]){
//             st = mid + 1;
//         }
//         else if(tar<arr[mid]){
//             end = mid - 1;
//         }
//         else{
//             return mid ;
//         }
//     }
//     return -1;
// }

// int main(){
//     vector<int>arr1 = {-1,0,3,4,5,9,12}; //odd
//     int tar1 = 12;
//     cout<< binarySearch(arr1,tar1)<<endl;

//     vector<int>arr2 = {-1,0,3,5,9,12}; //odd
//     int tar2 = 12;
//     cout<< binarySearch(arr2,tar2)<<endl;
//     return 0;
// }

//recursion method

// int recBinarySearch(vector<int>arr,int tar,int st,int end){
//     if(st<=end){
//         int mid = st + ((end - st)/2);
    

//         if(tar>arr[mid]){
//             return recBinarySearch(arr,tar,mid+1,end);
//         }
//         else if(tar<arr[mid]){
//             return recBinarySearch(arr,tar,st,mid-1);
//         }
//         else{
//             return mid ;
//         }
//     }
//     return -1;
// }

// int main(){

//     vector<int>arr2 = {-1,0,3,5,9,12}; //odd
//     int tar2 = 5;
//     cout<< recBinarySearch(arr2,tar2,0,arr2.size()-1)<<endl;
//     return 0;
// } 

// //searching in roated sorted array(leetcode 33)

// class Solution {
// public:
//     int search(vector<int>& nums, int tar) {
//         int st = 0, end = nums.size() - 1;
        
//         while (st <= end) {
//             int mid = st + (end - st) / 2;
            
//             if (nums[mid] == tar) {
//                 return mid;
//             }
            
//             // Check if the left half is sorted
//             if (nums[st] <= nums[mid]) {
//                 if (nums[st] <= tar && tar <= nums[mid]) {
//                     end = mid - 1;
//                 } else {
//                     st = mid + 1;
//                 }
//             } 
//             // Otherwise, the right half is sorted
//             else {
//                 if (nums[mid] <= tar && tar <= nums[end]) {
//                     st = mid + 1;
//                 } else {
//                     end = mid - 1;
//                 }
//             }
//         }
        
//         return -1;
//     }
// };

// int main() {
//     vector<int> nums = {4, 5, 6, 7, 0, 1, 2};
//     int target = 0;

//     Solution sol;
//     cout << sol.search(nums, target) << endl;

//     return 0;
// }

// //peak index in mounted array(leetcode 852)

// class Solution {
// public:
//     int peakIndexInMountainArray(vector<int>& A) {
//         int st = 1, end = A.size()-2;
//         while(st<=end){
//             int mid = st+(end-st)/2;
//             if(A[mid-1]<A[mid] && A[mid]>A[mid+1]){
//                 return mid;
//             }else if(A[mid-1]<A[mid]){ //search right
//                st = mid+1;
//             }else{// search left
//             end = mid - 1;
//             }
//         }
//         return -1;
//     }
// };

// int main() {
//     vector<int> A = {0, 3, 8, 10, 5, 2};
//     cout << Solution().peakIndexInMountainArray(A);
// }

class Solution {
public:
    int singleNonDuplicate(vector<int>& A) {
       int n = A.size();
       if(n==1) return A[0];
       int st = 0;
       int end = n - 1;
       while(st<=end){
        int mid = st + (end-st)/2;

        if(mid==0 && A[0]!=A[1]) return A[mid];
        if(mid==n-1 && A[n-1]!=A[n-2]) return A[mid];

        if(A[mid - 1]!=A[mid] && A[mid]!=A[mid + 1]) return A[mid];

        if(mid%2==0){
            if(A[mid-1]==A[mid]){
                end = mid-1;
            }else{
                st = mid+1;
            }
        }
        else{
            if(A[mid-1]==A[mid]){
                st = mid +1;

            }else{
                end = mid +1;
            }
        }
       }
       return -1;
    }
};