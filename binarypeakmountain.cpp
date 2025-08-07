#include <iostream>
#include <algorithm>
using namespace std;


int peakelement(int array[] , int size ){
    int start = 0;
    int end = size - 1;

    while(start < end){
        int mid = start + (end - start)/2;
        if(array[mid] < array[mid +1]){
            start = mid + 1;
        } else{
            end = mid;
        }
         
    }
    return start;
}
int main() {
int array[4] = {2 , 5, 6, 1};
int index = peakelement(array , 4);
cout << index;
}


