/*
    Program tworzy tablicę 3-wymiarową o wymiarach DEPTH x ROWS x COLS.
    Każdy element tablicy jest wypełniany kolejnymi liczbami całkowitymi
    przy użyciu prostego inkrementowania. Tablica jest następnie wyświetlana.
*/

#include <stdio.h>

#define DEPTH 2   // Liczba warstw
#define ROWS 3    // Liczba wierszy w każdej warstwie
#define COLS 4    // Liczba kolumn w każdym wierszu

int main() {
    int matrix[DEPTH][ROWS][COLS];
    int value = 0;  // Zmienna do inkrementacji

    // Wypełnianie tablicy kolejnymi wartościami
    for (int d = 0; d < DEPTH; d++) {
        for (int i = 0; i < ROWS; i++) {
            for (int j = 0; j < COLS; j++) {
                matrix[d][i][j] = value++;
            }
        }
    }

    // Wyświetlenie tablicy
    for (int d = 0; d < DEPTH; d++) {
        printf("Warstwa %d:\n", d + 1);
        for (int i = 0; i < ROWS; i++) {
            for (int j = 0; j < COLS; j++) {
                printf("%3d ", matrix[d][i][j]);
            }
            printf("\n");
        }
        printf("\n");
    }

    return 0;
}
