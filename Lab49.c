/*
    Program dodaje dwie tablice 2-wymiarowe o rozmiarze 3x3.
    Tablice są zainicjalizowane w kodzie, a wynikowa tablica
    przechowuje sumę odpowiadających sobie elementów.
    Wynik jest wyświetlany w formacie macierzy 3x3.
*/

#include <stdio.h>

#define ROWS 3
#define COLS 3

// Deklaracja funkcji
void addMatrices(int mat1[ROWS][COLS], int mat2[ROWS][COLS], int result[ROWS][COLS]);

int main() {
    int matrix1[ROWS][COLS] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    int matrix2[ROWS][COLS] = {
        {9, 8, 7},
        {6, 5, 4},
        {3, 2, 1}
    };

    int result[ROWS][COLS];

    addMatrices(matrix1, matrix2, result);

    printf("Wynik dodawania dwóch tablic 2D:\n");
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            printf("%d ", result[i][j]);
        }
        printf("\n");
    }

    return 0;
}

// Definicja funkcji po main
void addMatrices(int mat1[ROWS][COLS], int mat2[ROWS][COLS], int result[ROWS][COLS]) {
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            result[i][j] = mat1[i][j] + mat2[i][j];
        }
    }
}
