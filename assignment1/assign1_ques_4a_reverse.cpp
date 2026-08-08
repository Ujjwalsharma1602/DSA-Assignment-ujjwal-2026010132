// NAME - ROUNAK GERA
// COURSE - MCA'26
// ENROLLMENT NO - 2026010097

// Implement the logic to
// a. Reverse the elements of an array
// b. Find the matrix multiplication - other program
// c. Find the Transpose of a Matrix


// 5) Write a program to find sum of every row and every column in a two-dimensional 

#include<iostream>
using namespace std;

void print_array(int * arr, int n){
    for(int i  = 0; i < n; i++){
        cout << arr[i] << ", ";
    }
}

void reverse_array(int * arr, int n){
    cout << "\n original array:- \n";
    print_array(arr, n);

    // CORE LOGIC IN HERE
    for(int i = 0; i < n/2; i++){
        int temp = arr[i];
        arr[i] = arr[n - i - 1];
        arr[n - i - 1] = temp;

    }

    // reversed array
    cout << "\n reversed array:- \n";
    print_array(arr, n);

}

int main(){
    int arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    reverse_array(arr, n);

    return 0;
}