// Implement the binary search algorithm regarded as a fast search algorithm 
// with run-time complexity of Ο(log n) in comparison to the Linear Search.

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

    int target;
    cout << "Enter the target element:- ";
    cin >> target;    
        
    // Binary Search
    int low = 0;
    int high = n - 1;

    while(low <= high){
        int mid = (low + high) / 2;

        if(arr[mid] == target){
            cout << "Found at index : " << mid;
            return 0;
        }

        if (arr[mid] > target)
        high = mid - 1;
        
        if (arr[mid] < target)
        low = mid + 1;
    }

    if(low > high)
        cout << "Not found element";

    return 0;
}