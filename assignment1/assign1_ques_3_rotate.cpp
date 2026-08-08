// NAME - ROUNAK GERA
// COURSE - MCA'26
// ENROLLMENT NO - 2026010097


// Design the logic of a program to rotate a 1-D array by K positions.
// e.g., for A = {1,2,3,4,5} and K = 2, the left rotation is {3,4,5,1,2} and the right
// rotation is {4,5,1,2,3}
#include <iostream>
using namespace std;


int main(){
    int arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    int rotated_array[n];

    cout << "Size of array is " << n << endl;

    int rotate;
    cout << "enter the rotate value:- ";
    cin >> rotate;

    // ROTATING THE ARRAY
    for(int i = 0; i < n; i++){
        rotated_array[(i+rotate) % n] = arr[i];
    }



    // PRINTING THE ARRAY
    cout << "\n Printing array:- \n";
    for(int i  = 0; i < n; i++){
        cout << rotated_array[i] << ", ";
    }



    return 0;
}