#include <bits/stdc++.h>
using namespace std;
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
    int arr[5] = {2,5,9,1,2};
    cout << "pivot is " << findpivot(arr , 5);
}