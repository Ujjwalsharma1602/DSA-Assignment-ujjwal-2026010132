// Let A[1 .... n] be an array of n real numbers. A pair (A[i], A[j ]) is said to be an 
// inversion if these numbers are out of order, i.e., i < j but A[i]>A[j ]. Write a program to 
// count the number of inversions in an array.

#include<iostream>
using namespace std;

int main(){
    int arr[5] = {5, 4, 3, 2, 1};
    int c = 0;

    // THIS IS THE O(N SQAURE) SOLUTION
    for(int i = 0; i < sizeof(arr)/sizeof(arr[0]); i++){
        for(int j = i+1; j < sizeof(arr)/sizeof(arr[0]); j++){
            if(arr[i] > arr[j])
                c++;
        }
    }

    cout << "\nTotal number of inversions :- " << c;
    
    return 0 ;
}