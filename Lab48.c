#include <stdio.h>

#define ROWS 3
#define COLS 3

// Deklaracja funkcji
void multiplyByScalar(int arr[ROWS][COLS], int scalar);

int main() {
    int matrix[ROWS][COLS] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    int scalar = 2;

    multiplyByScalar(matrix, scalar);

    printf("Tablica po przemnożeniu przez %d:\n", scalar);
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}

// Definicja funkcji po main
void multiplyByScalar(int arr[ROWS][COLS], int scalar) {
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            arr[i][j] *= scalar;
        }
    }
}
