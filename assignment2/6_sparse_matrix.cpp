// 6)  Write a program to implement the following operations on a Sparse Matrix, 
// assuming the matrix is represented using a triplet. 
// (a) Transpose of a matrix. 
// (b) Addition of two matrices. 
// (c) Multiplication of two matrices.

#include<iostream>
#include<algorithm>
using namespace std;

int main(){
    const int rows = 2, cols = 3, nonzero = 3;
    int mat[2][3] = {{1, 0, 2}, {0, 3, 0}};

    // MAKING TRIPLET REPRESENTATION
    int triplet_repr[3][3]; // no of rows(alwsy 3), no. of non zero elements
    int r = 0;
    for(int i = 0; i < rows; i++){
        for(int j = 0; j < cols; j++){
            if(mat[i][j] != 0){
                triplet_repr[0][r] = i;
                triplet_repr[1][r] = j;
                triplet_repr[2][r] = mat[i][j];
                r++;
            }
        }
    }


    // why is it that i can't initalize mat using mat[rows][cols] as variables => have to do it by declaring them CONSTANTS
    // TRANSPOSE => SWITCH ROWS AND COLS AND SORT BY ROWS AND THEN BY COLS
    // sort needs to have a start and end , for which we are using this method
    sort(triplet_repr, triplet_repr + nonzero, [](auto &a, auto &b){
        if(a[0] != b[0])
            return a[0] < b[0];

        return a[1] < b[1];
    });

    cout << "Transpose done!!!!";


    // Addition of two matrices. 
    int other_mat[2][3] = {{4, 0, 6}, {0, 1, 5}};

    // making its triplet repr
    int oth_triplet_repr[3][4]; // no of rows(alwsy 3), no. of non zero elements
    int r = 0;
    for(int i = 0; i < rows; i++){
        for(int j = 0; j < cols; j++){
            if(mat[i][j] != 0){
                oth_triplet_repr[0][r] = i;
                oth_triplet_repr[1][r] = j;
                oth_triplet_repr[2][r] = other_mat[i][j];
                r++;
            }
        }
    }

    // now doing the main work
    int resultCount = 0;
    int add_result_mat[rows*cols][3];

    int i = 0, j = 0;
    while(i < nonzero && j < nonzero){
        if (a[i][0] == b[j][0] && a[i][1] == b[j][1]){
            add_result_mat[resultCount][0] = i;
            add_result_mat[resultCount][1] = ;
            add_result_mat[resultCount][0] = i;
            resultCount += 1;
        }
    }



    //  Multiplication of two matrices.



    
    return 0 ;
}