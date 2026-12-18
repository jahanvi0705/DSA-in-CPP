#include <iostream>
using namespace std;

// int main() {

//code for printing sum of n nmbers

    // int n;
    // int count = 1;
    // int sum = 0;
    // cout << "Enter a number: ";
    // cin >> n;

    // while (count <= n) {
    //     sum += count;
    //     count++;
    // }
    // cout << "The sum of natural numbers up to " << n << " is: " << sum << endl;

//type casting
//implicit (small-> big)
       // char grade = 'A';
       // int score = grade; // implicit type casting , output will be 65 because ASCII value of A is 65
      // cout << "The score corresponding to grade " << grade << " is: " << score << endl;


//explicit (big-> small)
       // double pi = 3.14159;
       // int newPi = (int)pi; // explicit type casting, output will be 3 because we are converting double to int
       // cout << "The integer value of pi is: " << newPi << endl;

//sum of two numbers
        // int a;
        // cout<<"enter the first number: ";
        // cin>>a;
        //  int b;
        // cout<<"enter the second number: ";   
        // cin>>b;

        // int sum = a + b;
        // cout<<"the sum of "<<a<<" and "<<b<<" is: "<<sum<<endl;

 //odd or even number
        // int num;
        // cout << "Enter a number: ";
        // cin >> num;

        // if (num % 2 == 0) {
        //     cout << num << " is an even number." << endl;
        // } else {
        //     cout << num << " is an odd number." << endl;
        // }

 //grade based on marks
        // int marks;  
        // cout << "Enter your marks: ";
        // cin >> marks;

        // if (marks >= 90) {
        //     cout << "Grade: A" << endl;
        // } else if (marks >= 80) {
        //     cout << "Grade: B" << endl;
        // } else if (marks >= 70) {
        //     cout << "Grade: C" << endl;
        // } else if (marks >= 60) {
        //     cout << "Grade: D" << endl;
        // } else {
        //     cout << "Grade: F" << endl;
        // }


//character lowercase or uppercase
        // char ch;
        // cout << "Enter a character: ";
        // cin >> ch;

        // if (ch >= 'A' && ch <= 'Z') {
        //     cout << ch << " is an uppercase letter." << endl;
        // } else if (ch >= 'a' && ch <= 'z') {
        //     cout << ch << " is a lowercase letter." << endl;
        // } else {
        //     cout << ch << " is not an alphabetic character." << endl;
        // }

 //ternary operator
        // int num;
        // cout << "Enter a number: ";
        // cin >> num;
        // cout << (num>=0 ? "Positive" : "Negative") << endl;


//print numbers from 1 to n using while loop
        // int n;
        // cout << "Enter a number: ";
        // cin >> n;

        // int i = 1;
        // while (i <= n) {
        //     cout << i << " ";
        //     i++;
        // }
        // cout << endl;


//sum of numbers from 1 to n using for loop
        // int n;
        // cout << "Enter a number: ";
        // cin >> n;

        // int sum = 0;
        // for (int i = 1; i <= n; i++) {
        //     sum += i;
        // }
        // cout << "The sum of natural numbers up to " << n << " is: " << sum << endl;

//sum of all odd numbers from 1 to n using for loop
        // int n;
        // cout << "Enter a number: ";
        // cin >> n;

        // int sum = 0;
        // for (int i = 1; i <= n; i++) {
        //     if (i % 2 != 0) {
        //         sum += i;
        //     }
        // }
        // cout << "The sum of odd numbers up to " << n << " is: " << sum << endl; 

//check if the number is prime or not using do while loop
        // int n;
        // cout << "Enter a number: ";
        // cin >> n;

        // if (n <= 1) {
        //     cout << n << " is not a prime number." << endl;
        // } else {
        //     bool isPrime = true;
        //     int i = 2;
        //     do {
        //         if (n % i == 0) {
        //             isPrime = false;
        //             break;
        //         }
        //         i++;
        //     } while (i <= n / 2);

        //     if (isPrime) {
        //         cout << n << " is a prime number." << endl;
        //     } else {
        //         cout << n << " is not a prime number." << endl;
        //     }
        // }


//pattern printing using nested for loop
//square pattern
// *****
// *****
// ***** 

//        int n;
//        cout << "Enter the number of rows: ";
//         cin >> n;

//         int m;
//         cout << "Enter the number of columns: ";
//         cin >> m;

//         for(int i=1; i<=n; i++) {
//                 for(int j=1; j<=m; j++){
//                 cout << "* ";
//                 }
//                 cout << endl;
//         }

// 1234
// 1234
// 1234

        //   int n;
        //   cout << "Enter the number of rows: ";
        //         cin >> n;
        //          int m;
        //         cout << "Enter the number of columns: ";        
        //         cin >> m;

        //         for(int i=1; i<=n; i++) {
        //             for(int j=1; j<=m; j++){
        //             cout << j << " ";
        //             }
        //             cout << endl;
        //         }

// abcd
// abcd
// abcd

        //    int n;
        //    cout << "Enter the number of rows: ";        
        //           cin >> n;
        //         int m;
        //         cout << "Enter the number of columns: ";        
        //           cin >> m;
                
        //           for(int i=1; i<=n; i++) {
        //                 char ch = 'a';
        //               for(int j=1; j<=m; j++){
        //               cout << ch<< " ";
        //               ch++;
        //               }
        //               cout << endl;
        //           }

//square pattern part 2

// 1 2 3 4
// 5 6 7 8
// 9 10 11 12

        //       int n;
        //         cout << "Enter the number of rows: ";        
        //         cin >> n;
        //          int m;
        //         cout << "Enter the number of columns: ";        
        //         cin >> m;
        
        //          int count = 1;
        //                 for(int i=1; i<=n; i++) {
        //                 for(int j=1; j<=m; j++){
        //                 cout << count<< " ";
        //                 count++;
        //                 }
        //                 cout << endl;
        //                 }

//abcd
//efgh
//ijkl 
        //    int n;
        //    cout << "Enter the number of rows: ";
        //           cin >> n;
        //         int m;
        //         cout << "Enter the number of columns: ";        
        //           cin >> m;
                  
        //           char ch = 'a';
        //           for(int i=1; i<=n; i++) {
        //                 for(int j=1; j<=m; j++){
        //                 cout << ch<< " ";
        //                 ch++;
        //                 }
        //                 cout << endl;
        //             }

//triangle pattern

// *
// **
// ***
         
//        int n;
//         cout << "Enter the number of rows: ";
//         cin >> n;

//         for(int i=1;i<=n;i++){
                
//             for(int j=1;j<=i;j++){
//                 cout<<"*";
//             }
//             cout<<endl;
//         }

// 1
// 22
// 333
// 4444 
        //     int n;
        //     cout << "Enter the number of rows: ";
        //         cin >> n;

        //         for(int i=1;i<=n;i++){
                        
        //             for(int j=1;j<=i;j++){
        //                 cout<<i;
        //             }
        //             cout<<endl;
        //         }

//  a
//  bb
//  ccc
//  dddd   
           
        //       char ch = 'a';
        //           int n;
        //                 cout << "Enter the number of rows: ";
        //                 cin >> n;
        
        //                 for(int i=1;i<=n;i++){
                                  
        //                     for(int j=1;j<=i;j++){
        //                           cout<<ch;
        //                     }
        //                     ch++;
        //                     cout<<endl;
        //                 }

//triangle pattern part 2

// 1
// 12
// 123
// 1234
  
        //  int n;
        //  cout << "Enter the number of rows: ";
        //         cin >> n;

        //         for(int i=1;i<=n;i++){
                          
        //             for(int j=1;j<=i;j++){
        //                   cout<<j;
        //             }
        //             cout<<endl;
        //         }

//a
//ab
//abc   
//abcd   
        //       int n;
        //        cout << "Enter the number of rows: ";      
        //      cin >> n;

        //            for(int i=1;i<=n;i++){
                                
        //           char ch = 'a';
        //           for(int j=1;j<=i;j++){
        //                    cout<<ch;
        //                    ch++;
        //           }
        //           cout<<endl;
        //            }


//reverse triangle pattern 

// 1
// 21
// 321
// 4321   
        //    int n;
        //    cout << "Enter the number of rows: ";        
        //         cin >> n;
        
        //                 for(int i=1;i<=n;i++){
                                        
        //                         for(int j=i;j>=1;j--){
        //                         cout<<j;
        //                         }
        //                         cout<<endl;
        //                 }


// a
// ba
// cba
                //        int n;
                //       cout << "Enter the number of rows: ";
                //       cin >> n;

                //     for(int i=1;i<=n;i++){
                                            
                //             char ch = 'a' + i - 1;
                //             for(int j=i;j>=1;j--){
                //             cout<<ch;
                //             ch--;
                //             }
                //             cout<<endl;
                //     }

//floyd's triangle pattern

// 1
// 2 3   
// 4 5 6
// 7 8 9 10

                //   int n;
                //         cout << "Enter the number of rows: ";
                //         cin >> n;

                //         int count = 1;
                //         for(int i=1;i<=n;i++){
                //             for(int j=1;j<=i;j++){
                //                 cout<<count<<" ";
                //                 count++;
                //             }
                //             cout<<endl;
                //         }

 // a
 // b c
 // d e f
 // g h i j               
        
                //   int n;
                //         cout << "Enter the number of rows: ";
                //         cin >> n;

                //         char ch = 'A';
                //         for(int i=1;i<=n;i++){
                //             for(int j=1;j<=i;j++){
                //                 cout<<ch<<" ";
                //                 ch++;
                //             }
                //             cout<<endl;
                //         }


//inverted triangle pattern

//1111
// 222
//  33
//   4 
 
        //     int n;
        //     cout << "Enter the number of rows: ";
        //         cin >> n;       
        //          int count = 1;
        //         for(int i=1;i<=n;i++){  
        //             for(int j=1;j<i;j++){
        //                 cout<<" ";
        //             }
        //             for(int j=i;j<=n;j++){
        //                 cout<<count;
        //             }
        //             count++;
        //             cout<<endl;
        //         }

//aaaa
// bbb
//  cc
//   d 
                // int n;
                // cout << "Enter the number of rows: ";
                // cin >> n;       
                 
                // char ch = 'a';
                // for(int i=1;i<=n;i++){
                //         for(int j=1;j<i;j++){
                //                 cout<<" ";
                //         }
                //         for(int j=i;j<=n;j++){
                //                 cout<<ch;
                //         }
                //         ch++;
                //         cout<<endl;
                //         }

//pyramid pattern

//    1
//   121
//  12321
// 1234321
                
                // int n;
                // cout << "Enter the number of rows: ";
                // cin >> n;       
                 
                // for(int i=1;i<=n;i++){
                //         for(int j=i;j<n;j++){
                //                 cout<<" ";
                //         }
                //         for(int j=1;j<=i;j++){
                //                 cout<<j;
                //         }
                //         for(int j=i-1;j>=1;j--){
                //                 cout<<j;
                //         }
                //         cout<<endl;
                //         }

//butterfly pattern

// *      *
// **    **
// ***  ***
//**********
//**********
// ***  ***
// **    **
// *      *
 
                // int n;
                // cout << "Enter the number of rows: ";
                // cin >> n;       
                 
                // for(int i=1;i<=n;i++){
                //         for(int j=1;j<=i;j++){
                //                 cout<<"*";
                //         }
                //         for(int j=i+1;j<=n;j++){
                //                 cout<<" ";
                //         }
                //         for(int j=i+1;j<=n;j++){
                //                 cout<<" ";
                //         }
                //         for(int j=1;j<=i;j++){
                //                 cout<<"*";
                //         }
                //         cout<<endl;
                // }

                // for (int i=n;i>=1;i--){
                //         for(int j=1;j<=i;j++){
                //                 cout<<"*";
                //         }
                //         for(int j=i+1;j<=n;j++){
                //                 cout<<" ";
                //         }
                //         for(int j=i+1;j<=n;j++){
                //                 cout<<" ";
                //         }
                //         for(int j=1;j<=i;j++){
                //                 cout<<"*";
                //         }
                //         cout<<endl;
                // }

//hollow diamond pattern

//    *
//   * *
//  *   *
// *     *
// *     *
//  *   *
//   * *
//    *
 
                // int n;
                // cout << "Enter the number of rows: ";
                // cin >> n;       
                 
                // for(int i=1;i<=n;i++){
                //         for(int j=i;j<n;j++){
                //                 cout<<" ";
                //         }
                //         for(int j=1;j<=2*i-1;j++){
                //                 if(j==1 || j==2*i-1){
                //                         cout<<"*";
                //                 }else{
                //                         cout<<" ";
                //                 }
                //         }
                //         cout<<endl;
                // }

                // for(int i=n;i>=1;i--){
                //         for(int j=i;j<n;j++){
                //                 cout<<" ";
                //         }
                //         for(int j=1;j<=2*i-1;j++){
                //                 if(j==1 || j==2*i-1){
                //                         cout<<"*";
                //                 }else{
                //                         cout<<" ";
                //                 }
                //         }
                //         cout<<endl;
                // }





//         return 0;
// }


//functions

//sum of two numbers using function

        int sum(int a, int b) {
            return a + b;
        }

        int main() {
            int num1; 
            int num2;
            cout << "Enter 1st number: ";
            cin >> num1;
            cout << "Enter 2nd number: ";
            cin >> num2;

            int result = sum(num1, num2);
            cout << "The sum of " << num1 << " and " << num2 << " is: " << result << endl;

            return 0;
        }