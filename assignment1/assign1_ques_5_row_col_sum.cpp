// NAME - ROUNAK GERA
// COURSE - MCA'26
// ENROLLMENT NO - 2026010097


// 5) Write a program to find sum of every row and every column in a two-dimensional 

#include<iostream>
using namespace std;

int main(){
    int rows = 3;
    int cols = 3;
    int matrix[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};

    // ROW SUM
    cout << "\nROW SUMS\n";
    for(int i = 0; i < rows; i++){
        int tp_sum = 0;

        for(int j =0; j < cols; j++){
            tp_sum += matrix[i][j];
        }

        cout << "\nsum of row index " << i << " is " << tp_sum << endl;
    }

    // COL SUM
    cout << "\nCOL SUMS\n";
    for(int i = 0; i < cols; i++){
        int tp_sum = 0;

        for(int j =0; j < rows; j++){
            tp_sum += matrix[j][i];
        }

        cout << "\nsum of col index " << i << " is " << tp_sum << endl;
    }



    return 0;
}