#include <iostream>
#include <algorithm>
using namespace std;
int firstoccurence(int array[], int size, int key){
    int s = 0;
    int e = size - 1;
    int mid;
    int ans = -1;

    while(s <= e){
        mid = s + (e - s)/2;
        if(array[mid] == key){
            ans = mid;
            e = mid - 1;
        }
        else if (key > array[mid]){
            s = mid + 1;
        } 
        else{
            e = mid - 1;
        }
    }
    return ans;
}

int lastoccurence(int array[], int size, int key){
    int s = 0;
    int e = size - 1;
    int mid;
    int ans = -1;

    while(s <= e){
        mid = s + (e - s)/2;
        if(array[mid] == key){
            ans = mid;
            s = mid + 1;
        }
        else if (array[mid] < key){
            s = mid + 1;
        } 
        else{
            e = mid - 1;
        }
    }
    return ans;
}

int main() {
    int array[5] = {1 ,2 , 7, 3, 5};

    int index1st = firstoccurence(array , 5, 2);
    cout << "First occurence of 2 is " << index1st << endl;

    int indexlast = lastoccurence(array , 5, 2);
    cout << "last occurence of 2 is " << indexlast << endl;

    int totaloccurence = (indexlast - index1st ) + 1;
    cout << totaloccurence;
return 0;
}

