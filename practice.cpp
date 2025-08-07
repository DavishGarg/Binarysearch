#include <bits/stdc++.h>
using namespace std;

    bool ispresent(int arr[][4], int target, int i, int j) {
         
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 4; j++){
            if(arr[i][j] == target){
                return 1;
            }
        }
    }
    return 0;
    }

int main() {
    int arr[3][4]; 
    // input
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 4; j++){
            cin >> arr[i][j];
        }
    }

    // treversing
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 4; j++){
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
 
    // searching
    cout << "Enter the element to search ";
    int target;
    cin >> target;

    if(ispresent(arr, target, 3 , 4)){
        cout << "it is present" << endl;
    }else{
        cout << "it is not present" << endl;
    }
    // insertion
    arr[1][1] = 11;
    // deletion
    arr[0][2] = 0;
     for(int i = 0; i < 3; i++){
        for(int j = 0; j < 4; j++){
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    // sum
    int sum = 0;

     for(int i = 0; i < 3; i++){
        for(int j = 0; j < 4; j++){
            sum +=  arr[i][j];
        }
        cout <<sum ;
    }
 
 




}


// #include <bits/stdc++.h>
// using namespace std;


// int main() {
//     int array[10] = {1 , 2 , 3 ,4 , 5 , 6 ,7 ,8 ,9 , 10};

//     // for treversing
//     for(int i = 0 ; i < 10; i++){
//         cout << i[array] << " " ;
//     }
//     cout << endl;

//     // searching 
//     int key = 6;
//     for(int j = 0; j < 10; j++){
//         if(array[j] == key){
//             cout << "key is present " << key << endl;
//         }
//     }

//     // insertion
//     array[1] = 122;
//     for(int k = 0; k < 10; k++){
//         cout << k[array] << " " ;
//     }
//     cout << endl;

//     // revsersing 
//     for(int l = 9; l >= 0; l--){
//         cout << l[array] << " " ;
//     }
//     cout << endl;

//     // sum
//     int sum = 0;
//     for(int p = 0; p < 10; p++){
//         sum += array[p];
//     }
//     cout << sum << endl;

//     // deletion 
//     int del = 2;
//     for(int h = del; h < 10 - 1; h++){
//         array[h] = array[h + 1];
//     }

//     for(int h = 0; h < 10; h++){
//         cout << h[array] << " ";
//     }
//     cout << endl;
// }i8