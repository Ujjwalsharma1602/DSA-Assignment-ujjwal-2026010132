// Write a program to count the total number of distinct elements in an array of length n
#include<iostream>
#include<set>
using namespace std;

// HOW COULD IT B SIMPLE WHILE BEING OF THIS ASSIGNMENT
int main(){
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    int arr[n];
    cout << "\nEnter all the elements :- ";
    for(int i = 0; i < n; i++)
        cin >> arr[i];

    // MAIN PART STARTS HERE OF COUNTING ALL THE DISTINCT ELEMETNS
    set<int> st ;
    int c  = 0;

    for(int i = 0; i < n; i++){
        if(st.find(arr[i]) == st.end()){
            c++;
            st.insert(arr[i]);
        }
    }

    cout << "\n total numbber of distinct elements :- " << c;

    
    return 0 ;
}