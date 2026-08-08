// NAME - ROUNAK GERA
// COURSE - MCA'26
// ENROLLMENT NO - 2026010097


// b. Find the matrix multiplication - other program

#include<iostream>
using namespace std;

int main(){
    int rows = 3, cols = 3;
    int matrix_a[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int matrix_b[3][3] = {{23, 34, 45}, {41, 5, 96}, {74, 80, 2}};
    int result_matrix[3][3];

    //  TRANSPOSE [(1, 2, 3) * (23, 41, 74)]
    // KEEP THE MIDLE ELEMENT SAME JUST SWAP THE BOUNDARY ONES
    if(rows != cols){
        cout << "matrix multiplication only on square matrix";
    }

    for (int i = 0; i < rows; i++){
        for (int j = 0; j < cols; j++){
            // swap in here
            int prod = 0;

            for(int z = 0; z < 3; z++){
                prod += (matrix_a[i][z] * matrix_b[z][j]);
            }

            result_matrix[i][j] = prod;
        }
    }


    // lets printit up
    cout << "printing transposed matrix:- \n";
    for (int i = 0; i < rows; i++){
        for (int j = 0; j < cols; j++){
            cout << result_matrix[i][j] << " , ";        
        }
        cout << endl;
    }
    return 0;
}