#include <iostream>
using namespace std;

int getpivot(int array[] , int size){
    int s = 0;
    int e = size - 1;

   while(s < e){
    int mid = s + (e - s)/2;
    if(array[mid] >= array[0]){
        s = mid + 1;
    } else{
        e = mid;
    }
   }
   return s;
}
int main() {
    int array[5] = {80 , 9 , 10, 20 , 50};
    int index = getpivot(array , 5);
    cout << "Pivot element is at index " << index;

}