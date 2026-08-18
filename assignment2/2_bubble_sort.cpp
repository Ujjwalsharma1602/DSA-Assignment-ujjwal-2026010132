// Bubble  Sort  is  the  simplest  sorting  algorithm  that  works  by  repeatedly 
// swapping the adjacent elements if they are in the wrong order. Code the Bubble sort 
// with the following elements: 
// 64  34  25  12  22  11  90


#include <iostream>
using namespace std;

int main(){
    int n ;
    cout << "Enter the size of array:- ";
    cin >> n;

    int arr[n];
    cout << "Enter the values of array :- ";
    for(int i = 0; i < n; i++)
        cin >> arr[i];

        
    // Bubble sort
    for(int step = 0; step < n - 1; step++){
        for(int i = 0; i < n - 1; i++){
            // CONDITION CHECK
            if(arr[i] > arr[i+1]){
                int temp = arr[i];
                arr[i] = arr[i+1];
                arr[i+1] = temp;
            }
        }
    }

    cout << "The sorting array:- ";
    for(int j = 0; j < n; j++)
        cout << arr[j] << ", ";

    return 0;
}