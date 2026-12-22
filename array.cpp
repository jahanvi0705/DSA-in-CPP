#include<iostream>
#include<climits> //for INT_MAX and INT_MIN
#include<vector> // for vectors
#include<utility> // for swap
using namespace std;

// int main(){

//arry indexing
        // int arr[5] = {10, 20, 30, 40, 50};

        // for(int i = 0; i < 5; i++) {
        //     cout << "Element at index " << i << ": " << arr[i] << endl;
        // }

          /*output:    
          Element at index 0: 10
          Element at index 1: 20
          Element at index 2: 30
          Element at index 3: 40
          Element at index 4: 50*/
                                                                    
       

//accessing array using index

        //  int marks[5] = {85, 90, 78, 92, 88};
        //  cout<<marks[0]<<endl; // Output: 85
        //  cout<<marks[1]<<endl; // Output: 90
        //  cout<<marks[2]<<endl; // Output: 78
        //  cout<<marks[3]<<endl; // Output: 92
        //  cout<<marks[4]<<endl; // Output: 88

//size of array if not given

    //  int scores[] = {85, 90, 78, 92, 88, 95, 80, 75, 89, 91, 82, 87, 93, 76, 84, 79, 81, 86, 94, 77, 83, 88, 90, 92, 85, 89, 91, 87, 93, 78, 80,
    //      82, 84, 86, 88, 90, 92, 94, 96, 98, 100, 102, 104, 106, 108, 110, 112, 
    //      114, 116, 118, 120, 122, 124, 126, 128, 130, 132, 134, 136, 138, 140, 142, 144, 146, 148, 150};

    // cout << sizeof(scores)<<endl; // Output: 300 (size in bytes)
    // cout<<sizeof(scores[0])<<endl; // Output: 4 (size of an int in bytes)

    // cout << "Number of elements in the array: " << sizeof(scores) / sizeof(scores[0]) << endl; 
       //output: 75 (number of elements in the array)
    
 //index of last element
    // cout << "Index of the last element: " << sizeof(scores) / sizeof(scores[0]) - 1 << endl;

//loops in array

    // int size = 6;
    // int id[size];

    // for(int i = 0; i < size; i++) {
    //     cout << "Enter ID for student " << (i + 1) << ": ";
    //     cin >> id[i];
    // }

    // for(int i = 0; i < size; i++) {
    //     cout << "ID of student " << (i + 1) << ": " << id[i] << endl;
    // }


// find the largest number in an array

    //  int size = 5;
    // int numbers[]= {10, 25, 7, 42, 18};

    //  int largest = INT_MIN; // Initialize with the smallest possible integer
    //   for(int i = 0; i < size; i++) {
    //     if(numbers[i] > largest) {
    //         largest = numbers[i];
    //     }
    // }
    // cout << "The largest number is: " << largest << endl;

// find the smallest number in an array

    // int smallest = INT_MAX; // Initialize with the largest possible integer
    // for(int i = 0; i < size; i++) {
    //     if(numbers[i] < smallest) {
    //         smallest = numbers[i];
    //     }
    // }
    // cout << "The smallest number is: " << smallest << endl;

//using keyword(min, max) to find the largest and smallest number in an array

    //  int size = 5;
    //  int numbers[]= {10, 25, 7, 42, 18};

    //  int smallest = INT_MAX; // Initialize with the largest possible integer
    //  int largest = INT_MIN; // Initialize with the smallest possible integer

    //  for (int i = 0; i < size; i++) {
    //     smallest = min(smallest, numbers[i]);
    //     largest = max(largest, numbers[i]);
    //  }

    //  cout << "The largest number is: " << largest << endl;
    //  cout << "The smallest number is: " << smallest << endl;


//sum of all elements in an array
             
            //  int size = 5;
            //  int numbers[size]; 
            //  int sum = 0;

            //  for(int i = 0; i < size; i++) {
            //      cout << "Enter number " << (i + 1) << ": ";
            //      cin >> numbers[i];
            //      sum += numbers[i]; // Add each element to the sum
            //  }
            //  cout << "The sum of all elements is: " << sum << endl;

    //average of all elements in an array

            //  int size = 5;
            //  int numbers[size]; 
            //  int sum = 0;

            //  for(int i = 0; i < size; i++) {
            //      cout << "Enter number " << (i + 1) << ": ";
            //      cin >> numbers[i];
            //      sum += numbers[i]; // Add each element to the sum
            //  }
            //  double average = double(sum) / size; // Calculate average
            //  cout << "The average of all elements is: " << average << endl;

    //find the second largest number in an array

            //  int size = 5;
            //  int numbers[size]; 

            //  for(int i = 0; i < size; i++) {
            //      cout << "Enter number " << (i + 1) << ": ";
            //      cin >> numbers[i];
            //  }

            //  int largest = INT_MIN;
            //  int secondLargest = INT_MIN;

            //  for(int i = 0; i < size; i++) {
            //      if(numbers[i] > largest) {
            //          secondLargest = largest;
            //          largest = numbers[i];
            //      } else if(numbers[i] > secondLargest && numbers[i] != largest) {
            //          secondLargest = numbers[i];
            //      }
            //  }

            //  if(secondLargest == INT_MIN) {
            //      cout << "There is no second largest number." << endl;
            //  } else {
            //      cout << "The second largest number is: " << secondLargest << endl;
            //  }


    // find the second smallest number in an array

            //  int size = 5;
            //  int numbers[size]; 

            //  for(int i = 0; i < size; i++) {
            //      cout << "Enter number " << (i + 1) << ": ";
            //      cin >> numbers[i];
            //  }

            //  int smallest = INT_MAX;
            //  int secondSmallest = INT_MAX;

            //  for(int i = 0; i < size; i++) {
            //      if(numbers[i] < smallest) {
            //          secondSmallest = smallest;
            //          smallest = numbers[i];
            //      } else if(numbers[i] < secondSmallest && numbers[i] != smallest) {
            //          secondSmallest = numbers[i];
            //      }
            //  }

            //  if(secondSmallest == INT_MAX) {
            //      cout << "There is no second smallest number." << endl;
            //  } else {
            //      cout << "The second smallest number is: " << secondSmallest << endl;
            //  }

    //for each loop to print all elements of an array

            //  int size = 5;
            //  int numbers[size]; 

            //  for(int i = 0; i < size; i++) {
            //      cout << "Enter number " << (i + 1) << ": ";
            //      cin >> numbers[i];
            //  }

            //  cout << "The elements of the array are: ";
            //  for(int num : numbers) {
            //      cout << num << " ";
            //  }
            //  cout << endl;

//return 0;
//}


//pass by reference
                
            //  void changeArr(int arr[],int size){
            //     cout<<"in function\n";{
            //         for(int i=0;i<size;i++){
            //             cout<<arr[i]<<" "<<endl;
            //         }
            //     }

            //     for (int i=0;i<size;i++){
            //         arr[i]= 2*arr[i];

            //     }
            //  }
            //     int main(){
            //         int arr[]= {1,5,6};

            //         changeArr(arr,3);
            //         cout<<"in main\n";

            //         for(int i =0; i<3;i++){
            //             cout<<arr[i]<<" ";
            //             cout<<endl;

            //         }
                //     return 0;
                // }
   
//linear search in an array
            
        // int linearSearch(int arr[],int size, int target){
        //     for(int i=0;i<size;i++){
        //         if(arr[i]==target){
        //             return i;
        //         }
        //     }
        //     return -1;
        // }
         
        //  int main(){
        //  int arr[]={34,45,67,89,32,55,72};
        //  int size = 7;
        //  int target = 89;


        //     cout<<linearSearch(arr,size,target)<<endl;
        //     return 0;

        //  }

//reverse of an array(using inbuilt swap function)
   
        //  void reverseArray(int arr[],int size){
        //     int start=0;
        //     int end= size-1;

        //     while(start<end){
        //         swap(arr[start],arr[end]);
        //         start++;
        //         end--;
        //     }
        //  }
        //  int main(){
        //     int arr[]={34,56,22,34,56,34,66,87};
        //     int size=8;

        //     reverseArray(arr,size);

        //     for(int i=0;i<size;i++){
        //         cout<<arr[i]<<" ";
        //     }
        //     cout<<endl;
        //     return 0;
        //  }


//product of all numbers in an array
      
          
        //    int arrayProduct(const int arr[], int size) {
        //     // Optional: Return 0 if the array is empty
        //   if (size <= 0) return 0;

        //         int product = 1;
        //        for (int i = 0; i < size; i++) {
        //         product *= arr[i];
        //    }
        //     return product;
        //     }

        // int main() {
        //  int numbers[] = {2, 3, 4, 5};
    
        // int size = sizeof(numbers) / sizeof(numbers[0]);

        // cout << "the product of all elements is: "<< arrayProduct(numbers, size) << endl; // Output: 120
        //   return 0;
        //   }


//swap max and min number in an array

        //    void swapMinMax(int arr[], int size) {
        //    if (size <= 1) return;// Nothing to swap if the array has 0 or 1 elements

        //   int minIndex = 0;
        //   int maxIndex = 0;

        //     for (int i = 1; i < size; i++) {
        //    if (arr[i] < arr[minIndex]) {
        //     minIndex = i;
        //     }
        //     if (arr[i] > arr[maxIndex]) {
        //     maxIndex = i;
        //   }
        //  }
        //    swap(arr[minIndex], arr[maxIndex]);
        // }

        //  int main() {
        //  int numbers[] = {10, 4, 25, 2, 18};
        //  int size = sizeof(numbers) / sizeof(numbers[0]);

        //  swapMinMax(numbers, size);

        //   for (int i = 0; i < size; i++) {
        //   cout << numbers[i] << " "; // Output: 10 4 2 25 18 (25 and 2 are swapped)
        //    }
        //     return 0;
        //    }


//to print all unique values in an array

        //  void printUnique(const int arr[], int size) {
        //   for (int i = 0; i < size; i++) {
        //    int count = 0;

        //  // Count how many times arr[i] appears in the array
        //  for (int j = 0; j < size; j++) {
        //     if (arr[i] == arr[j]) {
        //         count++;
        //     }
        // }

        //  // Print the element only if it appears exactly once
        //  if (count == 1) {
        //     cout << arr[i] << " ";
        // }
        // }
        //  cout << endl;
        //  }

        //  int main() {
        // int numbers[] = {4, 2, 7, 2, 4, 9, 1};
        // int size = sizeof(numbers) / sizeof(numbers[0]);

        //  printUnique(numbers, size); // Output: 7 9 1
        //   return 0;
        // }

//print intersection of two arrays
   
     
        //  void printIntersection(const int arr1[], int size1, int arr2[], int size2) {//arr1 is marked const because the function only reads from it.
        //                                                                           // arr2 cannot be marked const because the function overwrites matched values with INT_MIN.
        //  for (int i = 0; i < size1; i++) {
        //  for (int j = 0; j < size2; j++) {
        //     // Check if elements match
        //     if (arr1[i] == arr2[j]) {
        //         cout << arr1[i] << " ";
                
        //         // Mark the matched element in arr2 as visited so it is not matched again
        //         arr2[j] = INT_MIN; 
        //         break; // it moves to the next element in arr1
        //     }
        //   }
        //   }
        //   cout << endl;
        //   }

        //     int main() {
        //     int arr1[] = {1, 2, 2, 3, 4};
        //    int arr2[] = {2, 2, 4, 6};

        //    int size1 = sizeof(arr1) / sizeof(arr1[0]);
        //    int size2 = sizeof(arr2) / sizeof(arr2[0]);

        //    printIntersection(arr1, size1, arr2, size2); // Output: 2 2 4
        //     return 0;
        //     }

        
//basics of vector
     
      /*vector<int>vec -> empty vector
        vector<int>vec={1,2,3} --> value declared vector
        vector<int>vec(3,0) -->(size of vector,value at every index)

        vector functions:

        ◈ vec.size() -->returns the size of vector
        ◈ vec.push_back() --> pushes the element at the end of vector
        ◈ vec.pop_back() --> deletes the element in the last
        ◈ vec.front() --> prints the starting/front value of the vector
        ◈ vec.back() --> returns the last value of the vector
        ◈ vec.at() --> accessing a value on a particular index
        
        */

//code
        //  int main(){
        //  vector<int>vec;

        //  vec.push_back(0);
        //  vec.push_back(1);
        //   vec.push_back(2);
        //  vec.push_back(3);

        //  cout<<vec.size()<<endl;
        //  cout<<vec.capacity()<<endl;
        //  return 0;
        //  }


//to print single number from a vector(using bitwise operator)(leetcode 136)

        //   class Solution {
        //    public:
        //    int singleNumber(vector<int>& nums) {
        //  int ans = 0;
        //   for (int val : nums) {
        //     ans = ans ^ val;
        //  }
        //   return ans;
        //   }
        // };

        //  int main() {
        //   vector<int> nums = {4, 1, 2, 1, 2};

        //  // Create an object of the Solution class and call the function
        //  Solution sol;
        //    int result = sol.singleNumber(nums);

        //  cout << "The single number is: " << result << endl;

        //  return 0;
        // }


//linear search on vector 

        //  class Solution {
        //  public:
        //   int linearSearch(vector<int>& nums, int target) {
        //  for (int i = 0; i < nums.size(); i++) {
        //     if (nums[i] == target) {
        //         return i; 
        //     }
        //   }
        // return -1; // Target not found in the vector
        // }
        //  };

        //  int main() {
        //   vector<int> nums = {10, 25, 30, 45, 50};
        //  int target = 30;

        // Solution sol;
        //  int index = sol.linearSearch(nums, target);

        //  if (index != -1) {
        //   cout << "Element " << target << " found at index: " << index << endl;
        //  } else {
        //  cout << "Element " << target << " not found in the vector." << endl;
        //   }

        //  return 0;
        //  }
 

//reverse code on vector in function

        //  class Solution {
        //  public:
        //  void reverseVector(vector<int>& nums) {
        //  int start = 0;
        //  int end = nums.size() - 1;

        //  while (start < end) {
        //     swap(nums[start], nums[end]);
        //     start++;
        //     end--;
        //  }
        //  }
        //   };

        // int main() {
        //    vector<int> nums = {10, 20, 30, 40, 50};

        //  Solution sol;
        //  sol.reverseVector(nums);

        //  cout << "Reversed vector: ";
        //  for (int val : nums) {
        //  cout << val << " ";
        //    }
        //  cout << endl;

        //   return 0;
        //  }

//printing subarray (3 nested loops --> start, end, index value)(subarray= n*(n+1)/2)

        //  int main(){
        //  int n = 7;
        //  int arr[]={45,65,34,78,23,65,89};

        //  for(int st=0;st<n;st++){
        //         for(int end=st;end<n;end++){
        //                 for(int i=st;i<=end;i++){
        //                         cout<<arr[i];
        //                 }
        //                 cout<<" ";
        //         }
        //         cout<<endl;
        //  }
        //  return 0;
        // }

//maximum subarray sum

  //brute force approach
     
        // int main(){
        //         int n = 5;
        //         int arr[]={1,2,3,4,5};
        //         int maxSum = INT_MIN;

        // for(int st=0;st<n;st++){
        //         int currSum =0 ;
        //         for(int end=st;end<n;end++){
        //                 currSum += arr[end];
        //                 maxSum= max(currSum,maxSum);
        //         }
        // }
        // cout<<"max subarray sum = "<<maxSum<<endl;
        // return 0;
        // }

  //optimal approach(kadane's algorithm)(leetcode 53)
    
        //   class solution{
        //         public:

        //         int maxSubarray(vector<int>&nums){
        //                 int currSum =0;
        //                 int maxSum = INT_MIN;

        //                 for(int val:nums){
        //                         currSum += val;
        //                         maxSum = max(currSum,maxSum);

        //                         if(currSum<0){
        //                                 currSum=0;
        //                         }
        //                 }
        //                 return maxSum;
        //         }
        //         };

        //         int main(){

        //                 vector<int>nums = {45,32,-45,-22,-89,90,45};

        //                 solution max;
        //                int sum = max.maxSubarray(nums);

        //                cout<<"the maximum subarray sum is: "<<sum<<endl;

        //                return 0;



        //         }
       
              