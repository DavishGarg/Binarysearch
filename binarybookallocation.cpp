#include <bits/stdc++.h>
using namespace std;
 
bool ispossible(int book[] , int n , int students , int maxpages){
    int requiredstudent = 1;
    int sum = 0;
    for(int i = 0 ; i < n; i++){
          if(book[i] > maxpages){
            return false;
        }
        if(sum + book[i] > maxpages){
            requiredstudent++;
            sum = book[i];
        }
        if(requiredstudent > students){
            return false;
        }
        else{
            sum += book[i];
        }
    }

return true;
}

int alocatebook(int book[] , int n , int students){
    if(n < students){
        return -1;
    }
    int sum = 0;
    for(int i = 0; i < n; i++){
        sum += book[i];
    }
 int start = 0; 
 int end =  sum;
 int result = INT_MAX;
    while(start <= end){
        int mid = start + (end - start)/2;

        if(ispossible(book , n , students,mid)){
            result = mid;
            end = mid - 1;
        }else{
            start = mid + 1;
        }
    }
    return result;
}

int main(){
    int book[] = {10, 20, 30 , 40};
    int n = sizeof(book)/sizeof(book[0]);
    int students = 2;

    int minpages = alocatebook(book,n,students);
    if(minpages != -1){
        cout << "minimum pages allocated to student is :  " << minpages << endl;
    }else{
        cout << "not possible to allocate book to students" << endl;
    }
    return 0;



}