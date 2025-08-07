#include<iostream>
using namespace std;
// Question 1
// int findnum(int array1[], int size, int key){
//     int start= 0;
//     int end = size - 1;

//     int mid = start +( end - start/ 2);
//     while (start <= end){
//         if(array1[mid] == key){
//             return mid;
//         }
//         if(key > array1[mid]){
//             start = mid +1;

//         }
//         else{
//             end = mid - 1;
//         }
//         mid = start + (end- start /2);
//     }
//     return -1;
// }
// int main(){
//     int even[8]={10,12,14,16,18,20,40,60};
//     int index = findnum(even, 8, 14);
//     cout <<"index of value 14 is " << index ;
    
// }

// Question:- 2

// int firstoccurence(int array[], int size, int key){
//     int start = 0;
//     int end = size - 1;
//     int mid;
//     int ans = -1;

//     while(start <= end){
//         mid = start + (end - start) / 2;

//         if(array[mid] == key){
//             ans = mid;  // Found the key, but keep searching to the left
//             end = mid - 1;  // Move to the left side to check for the first occurrence
//         }
//         else if(key > array[mid]){
//             start = mid + 1;  // Move to the right side
//         }
//         else{
//             end = mid - 1;  // Move to the left side
//         }
//     }
//     return ans;  // If found, return the first occurrence index, else -1
// }

// int lastoccurence(int array[], int size, int key){
//     int start = 0;
//     int end = size - 1;
//     int mid;
//     int ans = -1;

//     while(start <= end){
//         mid = start + (end - start) / 2;
        
//         if(array[mid] == key){
//             ans = mid;  // Found the key, but keep searching to the right
//             start = mid + 1;  // Move to the right side to check for the last occurrence
//         }
//         else if(key > array[mid]){
//             start = mid + 1;  // Move to the right side
//         }
//         else{
//             end = mid - 1;  // Move to the left side
//         }
//     }
//     return ans;  // If found, return the last occurrence index, else -1
// }

// int main() {
//     int even[5] = {1, 2, 3, 3, 5};
//     int index = firstoccurence(even, 5, 3);
//     cout << "First occurrence of 3 is at index " << index << endl;
//     int index1 = lastoccurence(even, 5, 3);
//     cout << "Last occurrence of 3 is at index " << index1 << endl;
// }

// Question:- 3
// Find the total no of occurence of 3.
 
// peak index in mountain array.

// #include <iostream>
// using namespace std;

// int peak(int arr[], int size) {
//     int s = 0;
//     int e = size - 1;

//     while (s < e) {
//         int mid = s + (e - s) / 2;  // Calculate mid inside the loop

//         if (arr[mid] < arr[mid + 1]) {
//             s = mid + 1;
//         }
//         else {
//             e = mid;
//         }
//     }
//     return s;
// }

// int main() {
//     int even[4] = {3, 99, 5, 9};
//     int index = peak(even, 4);
//     cout << index;
// }


// find pivot in an array 

int findpivot(int array[], int n){
    int s = 0;
    int e = n - 1;

    while(s < e){
        int mid = s + (e - s)/2;
        if(array[mid] >= array[0]){
            s = mid +1;
        }else{
            e = mid;
        }
    }
    return s;
}
int main() {
    int arr[5] = {2,5,1,2,9};
    cout << "pivot is" << findpivot(arr , 5);
}


// Search in rotated sorted array.

// In this question we can find pivot and then we check condition.

// arr[pivot] <= target <= arr[n-1]

//then we have a path we apply binary search on it and get a answer.

// square root using binary search


// class solution {    
//     public:     
//     int binarysearch(int n){
//         int s = 0;
//         int e = n;
//         int mid= s +(e-s)/2;

//         int ans = -1;
//         while(s <= e){
//             int square = mid * mid;
//             if(square == n){
//                 return mid;
//             }
//             if(square < n){
//                 ans = mid;
//                 s = mid +1;
//             }else{
//                 e = mid - 1;
//         }
//         int mid = s + (e -s)/2;
//     }
//     return s;
// }

// int mysqrt(int x){
//     return binarysearch(x);
// }
// };