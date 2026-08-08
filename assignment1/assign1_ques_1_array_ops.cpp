// NAME - ROUNAK GERA
// COURSE - MCA'26
// ENROLLMENT NO - 2026010097

#include <iostream>
#include <cstdlib>

using namespace std;

void create_array(int* arr, int n){
    int s;
    cout << "Enter the number of elements you wana insert :- ";
    cin >> s;
    
    if(s >= n){
        cout << "too much size";
    }
    
    for(int i = 0; i < s; i++){
        cout << "\nEnter the element at " << i << " index: ";
        cin >> arr[i];
    }
    
    arr[s] = -69;
}

void print_array(int* arr, int n){
    cout << endl;
    
    while (*arr != -69){
        cout << *arr << ", ";
        arr++;
    }
    
    cout << endl;
}

void insert_at_end(int* arr, int n){
    cout << "\n value at start ptr :- " << *arr;
    int * temp = arr;
    
    int count_of_eles = 0;
    while (*arr != -69){
        arr++;
        count_of_eles += 1;
    }
    
    // so lets check iverflow once
    if(count_of_eles == n){
        cout << "\nOVERFLOW!! \n";
        return;
    }
    
    cout << "\nCOUNT OF ELES : " << count_of_eles;
    
    int ele;
    cout << "\nEnter the element value you wana insert :- ";
    cin >> ele;
    
    temp[count_of_eles] = ele;
    temp[count_of_eles+1] = -69;
}

void insert_at_begin(int* arr, int n){
    cout << "\n value at start ptr :- " << *arr;
    int * temp = arr;
    
    int count_of_eles = 0;
    while (*arr != -69){
        arr++;
        count_of_eles += 1;
    }
    
    // so lets check iverflow once
    if(count_of_eles == n){
        cout << "\nOVERFLOW!! \n";
        return;
    }
    
    cout << "\nCOUNT OF ELES : " << count_of_eles;
    
    
    int ele;
    cout << "\nEnter the element value you wana insert :- ";
    cin >> ele;
    
    for(int ind = count_of_eles; ind > 0; ind--){
        temp[ind] = temp[ind-1];
    }
    
    
    
    temp[0] = ele;
    temp[count_of_eles+1] = -69;
}



void linear_search(int* arr, int n){
    cout << endl;
    
    int ele;
    cout << "\nEnter the element value you wana insert :- ";
    cin >> ele;
    
    int ind = 0;
    
    while (*arr != -69){
        if(*arr == ele){
            cout << "Element found at index " << ind;
            return;
        }
        arr++;
        ind++;
    }
    
    cout << "Element not found";
    cout << endl;
}

void insert_at_index(int* arr, int n){
    
    int index;
    cout << "\nEnter the index you wana insert :- ";
    cin >> index;
    
    int * temp = arr;
    
    int count_of_eles = 0;
    while (*arr != -69){
        arr++;
        count_of_eles += 1;
    }
    
    // so lets check iverflow once
    if((count_of_eles == n) or (index > count_of_eles)){
        cout << "\nOVERFLOW!! \n";
        return;
    }
    
    
    int ele;
    cout << "\nEnter the element value you wana insert :- ";
    cin >> ele;


    for(int ind = count_of_eles; ind > index; ind--){
        temp[ind] = temp[ind-1];
    }
    
    temp[index] = ele;
    temp[count_of_eles+1] = -69;

}

// NOW DELETE AT endl
void delete_at_end(int* arr, int n){
    int * temp = arr;
    
    int count_of_eles = 0;
    while (*arr != -69){
        arr++;
        count_of_eles += 1;
    }
    
    // so lets check iverflow once
    if(count_of_eles == 0){
        cout << "\nUNDERFLOW!! \n";
        return;
    }
    
    // cout << "\nCOUNT OF ELES : " << count_of_eles;
    temp[count_of_eles-1] = -69;
}

// NOW DELETE AT begin
void delete_at_begin(int* arr, int n){
    int * temp = arr;
    
    int count_of_eles = 0;
    while (*arr != -69){
        arr++;
        count_of_eles += 1;
    }
    
    // so lets check iverflow once
    if(count_of_eles == 0){
        cout << "\nUNDERFLOW!! \n";
        return;
    }

    
    for(int ind = 0; ind < count_of_eles; ind++){
        temp[ind] = temp[ind+1];
    }
    
}

// NOW DELETE AT specific index
void delete_at_index(int* arr, int n){
    int index;
    cout << "\nEnter the index you wana insert :- ";
    cin >> index;
    
    int * temp = arr;
    
    int count_of_eles = 0;
    while (*arr != -69){
        arr++;
        count_of_eles += 1;
    }
    
    // so lets check iverflow once
    if((count_of_eles == 0) or (index < 0)){
        cout << "\nUNDERFLOW!! \n";
        return;
    }

    
    for(int ind = index; ind < count_of_eles; ind++){
        temp[ind] = temp[ind+1];
    }
    
}

int main()
{
    int n;
    cout << "Enter the max Size of array :- ";
    cin >> n;
    
    int arr[n];
    
    int* temp = arr;
    
    // create_array(arr, n);
    // print_array(arr, n);
    
    int ops;
    
    do{
        cout << "Choose the operation from below:- \n";
        cout << "1. create array\n";
        cout << "2. print array\n";
        cout << "3. insert array\n";
        cout << "4. delete array\n";
        cout << "5. linear search\n";
        cout << "6. exit\n";
        
        cin >> ops;
        
        if (ops > 6 or ops < 1){
            cout << "\ninvalid operation\n";
        }
        
        switch(ops){
            case 1:
                create_array(arr, n);
                break;

            case 2:
                print_array(arr, n);
                break;
                
            case 3:
                insert_at_index(arr, n);
                break;
                
            case 4:
                delete_at_index(arr, n);
                break;
                
            case 5:
                linear_search(arr, n);
                break;
                
            case 6:
                exit(0);
        }
    }
    while(ops != 6);

    
    // delete_at_begin(arr, n);
    // print_array(arr, n);
    
    // delete_at_end(arr, n);
    // print_array(arr, n);
    
    // linear_search(arr, n);
    
    // insert_at_end(arr, n);
    // print_array(arr, n);
    
    // insert_at_begin(arr, n);
    // print_array(arr, n);
    
    // delete_at_index(arr, n);
    // print_array(arr, n);
    
    // delete_at_index(arr, n);
    // print_array(arr, n);
    
    // delete_at_index(arr, n);
    // print_array(arr, n);

    return 0;
}