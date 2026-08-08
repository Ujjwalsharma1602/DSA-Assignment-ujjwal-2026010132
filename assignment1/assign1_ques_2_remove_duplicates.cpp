// NAME - ROUNAK GERA
// COURSE - MCA'26
// ENROLLMENT NO - 2026010097

//Design the logic to remove the duplicate elements from an Array and after the
// deletion the array should contain the unique elements

#include <iostream>
#include <set>
using namespace std;

// NOW DELETE AT specific index
void delete_at_index(int* arr, int n, int index){
    int * temp = arr;
    
    for(int ind = index; ind < n-1; ind++){
        temp[ind] = temp[ind+1];
    }
    
}

int main(){
    int arr[] = {1, 2, 45, 2, 89, 98, 89, 0, 1, 67};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Size of array is " << n << endl;

    // CORE LOGIC OF REMOVING DUPLICATES
    set<int> numbers; // .contains, .insert and all
    int index = 0;

    while(index < n){
        if(numbers.find(arr[index]) != numbers.end()){
            // this element have to be deleted
            delete_at_index(arr, n, index);
            n--;
        }
        else{
            numbers.insert(arr[index]);
            index += 1;
        }

    }

    cout << "\n Printing array:- \n";
    for(int i  = 0; i < n; i++){
        cout << arr[i] << ", ";
    }



    return 0;
}