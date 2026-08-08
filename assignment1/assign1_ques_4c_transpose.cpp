// NAME - ROUNAK GERA
// COURSE - MCA'26
// ENROLLMENT NO - 2026010097


// c. Find the Transpose of a Matrix

#include<iostream>
using namespace std;

void print_array(int * arr, int n){
    for(int i  = 0; i < n; i++){
        cout << arr[i] << ", ";
    }
}


int main(){
    int rows = 4, cols = 4;
    int matrix[4][4] = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}, {13, 14, 15, 16}};

    //  TRANSPOSE
    // KEEP THE MIDLE ELEMENT SAME JUST SWAP THE BOUNDARY ONES
    if(rows != cols){
        cout << "Transpose only on square matrix";
    }

    int st = 1;
    for (int i = 1; i < rows; i++){
        for (int j = 0; j < st; j++){
            // swap in here
            int temp = matrix[i][j];
            matrix[i][j] = matrix[j][i];
            matrix[j][i] = temp;
        }
        st += 1;
    }


    // lets printit up
    cout << "printing transposed matrix:- \n";
    for(int i = 0; i < rows; i++){
        for(int j = 0; j < cols; j++){
            cout << matrix[i][j] << " , ";
        }
        cout << endl;
    }




    return 0;
}