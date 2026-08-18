// Design the Logic to Find a Missing Number in a Sorted Array. Given an array of 
// n-1 distinct integers in the range of 1 to n, find the missing number in it in a Sorted 
// Array 
// (a) Linear time 
// (b) Using binary search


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

    
    // LINEAR SEARCH
    cout << "---------LINEAR SEARCH------------";
    int ind = 0;
    for(int i = 1; i < n+2; i++){
        if ((ind >= n) or (arr[ind] != i)){
            cout << "\n\nFound Value :- " << i << endl;
            break;
        }
        ind += 1;
    }
    

        
 
    // Binary Search
    cout << "\n---------Binary SEARCH------------\n";
    int low = 0;
    int high = n;


    while(low <= high){
        int mid = (low + high) / 2;

        if(arr[mid] == mid + 1)
            low = mid + 1;
        else
            high = mid - 1;
    }

    cout << "Found Value :- " << low + 1 << endl;


    return 0;
}