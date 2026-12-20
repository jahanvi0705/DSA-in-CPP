#include<iostream>
#include<climits>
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






    