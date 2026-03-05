#include <stdio.h>

#define SIZE 5

int (*add_matrices(int matrix1[SIZE][SIZE], int matrix2[SIZE][SIZE]))[SIZE] {
    static int result[SIZE][SIZE];

    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            result[i][j] = matrix1[i][j] + matrix2[i][j];
        }
    }
    return result;
}

int (*mult_matrices(int matrix1[SIZE][SIZE], int matrix2[SIZE][SIZE]))[SIZE] {
    static int result[SIZE][SIZE];

    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            result[i][j] = 0;
            for (int k = 0; k < SIZE; k++) {
                result[i][j] += matrix1[i][k] * matrix2[k][j];
            }
        }
    }
    return result;
}

int (*trans_matrix(int matrix[SIZE][SIZE]))[SIZE] {
    static int result[SIZE][SIZE];

    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            result[j][i] = matrix[i][j];
        }
    }
    return result;
}

void print_matrix(int matrix[SIZE][SIZE]) {
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            printf("%-5d", matrix[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int matrix1[SIZE][SIZE] = {
        {1, 2, 3, 4, 5},
        {6, 7, 8, 9, 10},
        {11, 12, 13, 14, 15},
        {16, 17, 18, 19, 20},
        {21, 22, 23, 24, 25}
    };

    int matrix2[SIZE][SIZE] = {
        {25, 24, 23, 22, 21},
        {20, 19, 18, 17, 16},
        {15, 14, 13, 12, 11},
        {10, 9, 8, 7, 6},
        {5, 4, 3, 2, 1}
    };

    printf("\nmatrix1:\n");
    print_matrix(matrix1);

    printf("\nmatrix2:\n");
    print_matrix(matrix2);

    int (*add_result)[SIZE] = add_matrices(matrix1, matrix2);
    printf("\nResulting matrix from adding matrix1 & matrix2:\n");
    print_matrix(add_result);
    
    int (*mult_result)[SIZE] = mult_matrices(matrix1, matrix2);
    printf("\nResulting matrix from multiplying matrix1 & matrix2:\n");
    print_matrix(mult_result);

    int (*trans_result)[SIZE] = trans_matrix(matrix1);
    printf("\nResulting matrix from transposing matrix1:\n");
    print_matrix(trans_result);  

    return 0;
}