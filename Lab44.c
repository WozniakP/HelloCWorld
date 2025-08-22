/*
    Program tworzy tablicę 2-wymiarową o wymiarach ROWS x COLS.
    Każdy element tablicy jest kolejną potęgą liczby 2,
    obliczoną za pomocą operatora przesunięcia bitowego (1 << n).
    Wynik jest następnie wyświetlany w postaci macierzy.
*/

#include <stdio.h>

#define ROWS 4   // Liczba wierszy tablicy
#define COLS 5   // Liczba kolumn tablicy

int main() {
    int matrix[ROWS][COLS];  // Deklaracja tablicy 2-wymiarowej
    int value = 0;

    // Wypełnianie tablicy kolejnymi potęgami 2
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            matrix[i][j] = 1 << value;  // 2^value przy użyciu przesunięcia bitowego
            value++;
        }
    }

    // Wyświetlenie tablicy
    printf("Tablica 2-wymiarowa z kolejnymi potęgami 2:\n");
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            printf("%5d ", matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}
