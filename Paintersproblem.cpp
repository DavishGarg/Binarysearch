
#include <bits/stdc++.h>
using namespace std;
bool ispossible(int painter[] , int n , int mistri , int maxboxes){
    int requiremistri = 1;
    int sum = 0;
    for(int i = 0; i < n ; i++){
        if(painter[i] > maxboxes){
            return false;
        }if(sum + painter[i] > maxboxes){
            requiremistri++;
            sum = painter[i];
        }else{
            sum += painter[i];
        }
        if(requiremistri > mistri){
            return false;
        }
    }
    return true ;
}
int allocatebox(int painter[] , int n, int mistri){
    if(n < mistri){
        return -1;
    }
    int sum = 0;
    for(int i = 0; i < n; i++){
        sum += painter[i];
    }
    
    int s = 0; 
    int e = sum;
    int result = INT_MAX;
    while(s <= e){
        int mid = s + (e -s )/2;
        if(ispossible(painter, n , mistri, mid)){
            result = mid;
            e = mid - 1;
        }else{
            s = mid + 1;
        }
    }
    return result;
    
}

int main() {
    int painter[4] = {5 , 5 ,5 , 5};
    int n = sizeof(painter)/sizeof(painter[0]);
    int mistri = 2;
    
    int minboxes = allocatebox(painter , n , mistri);
    cout << minboxes;
}