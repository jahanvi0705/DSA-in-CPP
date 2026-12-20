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

        // int sum(int a, int b) {
        //     return a + b;
        // }

        // int main() {
        //     int num1; 
        //     int num2;
        //     cout << "Enter 1st number: ";
        //     cin >> num1;
        //     cout << "Enter 2nd number: ";
        //     cin >> num2;

        //     int result = sum(num1, num2);
        //     cout << "The sum of " << num1 << " and " << num2 << " is: " << result << endl;

        //     return 0;
        // }

//factorial of a number using function
        // int factorial(int n) {
        //     if(n == 0) {
        //         return 1;
        //     } else {
        //         return n * factorial(n-1);
        //     }
        // }

        // int main() {
        //     int num;
        //     cout << "Enter a number: ";
        //     cin >> num;

        //     int result = factorial(num);
        //     cout << "The factorial of " << num << " is: " << result << endl;

        //     return 0;
        // }

//calculate sum of digits of a number using function

        // int sumOfDigits(int n) {
        //     int sum = 0;
        //     while(n > 0) {
        //         sum += n % 10;
        //         n /= 10;
        //     }
        //     return sum;
        // }

        // int main() {
        //     int num;
        //     cout << "Enter a number: ";
        //     cin >> num;

        //     int result = sumOfDigits(num);
        //     cout << "The sum of digits of " << num << " is: " << result << endl;

        //     return 0;
        // }

//calculace ncr binomial coefficient using function

        // int factorial(int n) {
        //     if(n == 0) {
        //         return 1;
        //     } else {
        //         return n * factorial(n-1);
        //     }
        // }

        // int nCr(int n, int r) {
        //     return factorial(n) / (factorial(r) * factorial(n - r));
        // }

        // int main() {
        //     int n, r;
        //     cout << "Enter n: ";
        //     cin >> n;
        //     cout << "Enter r: ";
        //     cin >> r;

        //     int result = nCr(n, r);
        //     cout << "The value of " << n << "C" << r << " is: " << result << endl;

        //     return 0;
        // }

//check if a number is prime using function

        // bool isPrime(int n) {
        //     if(n <= 1) {
        //         return false;
        //     }
        //     for(int i = 2; i <= n / 2; i++) {
        //         if(n % i == 0) {
        //             return false;
        //         }
        //     }
        //     return true;
        // }

        // int main() {
        //     int num;
        //     cout << "Enter a number: ";
        //     cin >> num;

        //     if(isPrime(num)) {
        //         cout << num << " is a prime number." << endl;
        //     } else {
        //         cout << num << " is not a prime number." << endl;
        //     }

        //     return 0;
        // }

//print all prime numbers up to n using function

        // bool isPrime(int n) {
        //     if(n <= 1) {
        //         return false;
        //     }
        //     for(int i = 2; i <= n / 2; i++) {
        //         if(n % i == 0) {
        //             return false;
        //         }
        //     }
        //     return true;
        // }

        // void printPrimesUpToN(int n) {
        //     cout << "Prime numbers up to " << n << ": ";
        //     for(int i = 2; i <= n; i++) {
        //         if(isPrime(i)) {
        //             cout << i << " ";
        //         }
        //     }
        //     cout << endl;
        // }

        // int main() {
        //     int num;
        //     cout << "Enter a number: ";
        //     cin >> num;

        //     printPrimesUpToN(num);

        //     return 0;
        // }

//fibonacci series using function

        // void printFibonacci(int n) {
        //     int a = 0, b = 1;
        //     cout << "Fibonacci series up to " << n << ": ";
        //     for(int i = 0; i < n; i++) {
        //         cout << a << " ";
        //         int next = a + b;
        //         a = b;
        //         b = next;
        //     }
        //     cout << endl;
        // }

        // int main() {
        //     int num;
        //     cout << "Enter the number of terms: ";
        //     cin >> num;

        //     printFibonacci(num);

        //     return 0;
        // }

//fibonacci series using recursion

        // int fibonacci(int n) {
        //     if(n <= 1) {
        //         return n;
        //     }
        //     return fibonacci(n - 1) + fibonacci(n - 2);
        // }

        // int main() {
        //     int num;
        //     cout << "Enter the number of terms: ";
        //     cin >> num;

        //     cout << "Fibonacci series up to " << num << ": ";
        //     for(int i = 0; i < num; i++) {
        //         cout << fibonacci(i) << " ";
        //     }
        //     cout << endl;

        //     return 0;
        // }

//decimal to binary conversion using function

        //   int decimalToBinary(int n){
        //    int answer = 0;
        //    int power = 1; // This will represent the current power of 10 (1, 10, 100, ...)
        //     while(n > 0) {
        //         int remainder = n % 2;
        //         answer += remainder * power;
        //         n /= 2;
        //         power *= 10; // Move to the next power of 10
        //     }
        //     cout << "The binary representation is: " << answer << endl;
        //     return answer;

        //  }
           
        //   int main() {
        //     int num;
        //     cout << "Enter a decimal number: ";
        //     cin >> num;

        //     decimalToBinary(num);

        //     return 0;
        // }

//binary to decimal conversion using function

        // int binaryToDecimal(int n) {
        //     int decimalValue = 0;
        //     int base = 1; // 2^0

        //     while (n > 0) {
        //         int lastDigit = n % 10;
        //         n /= 10;
        //         decimalValue += lastDigit * base;
        //         base *= 2; // Move to the next power of 2
        //     }

        //     cout << "The decimal representation is: " << decimalValue << endl;
        //     return decimalValue;
        // }

        // int main() {
        //     int num;
        //     cout << "Enter a binary number: ";
        //     cin >> num;

        //     binaryToDecimal(num);

        //     return 0;
        // }

//to print bitwise operators

        // int main() {
        //     int a, b;
        //     cout << "Enter two integers: ";
        //     cin >> a >> b;

        //     cout << "Bitwise AND (a & b): " << (a & b) << endl;
        //     cout << "Bitwise OR (a | b): " << (a | b) << endl;
        //     cout << "Bitwise XOR (a ^ b): " << (a ^ b) << endl;
        //     cout << "Bitwise NOT (~a): " << (~a) << endl;
        //     cout << "Bitwise NOT (~b): " << (~b) << endl;

        //     return 0;
        // }
        