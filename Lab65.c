#include <stdio.h>
#include <stdlib.h>

// Funkcja wypełniająca tablicę wartościami od użytkownika
void fillArray(int **array, int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("Podaj element [%d][%d]: ", i, j);
            scanf("%d", &array[i][j]);
        }
    }
}

// Funkcja wypisująca zawartość tablicy
void printArray(int **array, int rows, int cols) {
    printf("\nZawartosc tablicy:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d\t", array[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int rows, cols, newCols;

    printf("Podaj liczbe wierszy: ");
    scanf("%d", &rows);
    printf("Podaj liczbe kolumn: ");
    scanf("%d", &cols);

    // Dynamiczna alokacja tablicy wskaźników
    int **tablica = (int **)malloc(rows * sizeof(int *));
    if (!tablica) {
        printf("Blad alokacji pamieci!\n");
        return 1;
    }

    for (int i = 0; i < rows; i++) {
        tablica[i] = (int *)malloc(cols * sizeof(int));
        if (!tablica[i]) {
            printf("Blad alokacji pamieci dla wiersza %d!\n", i);
            for (int k = 0; k < i; k++) free(tablica[k]);
            free(tablica);
            return 1;
        }
    }

    // Wypełnianie tablicy
    fillArray(tablica, rows, cols);
    printArray(tablica, rows, cols);

    // Zmiana liczby kolumn
    printf("\nPodaj nowa liczbe kolumn: ");
    scanf("%d", &newCols);

    for (int i = 0; i < rows; i++) {
        int *temp = (int *)realloc(tablica[i], newCols * sizeof(int));
        if (!temp) {
            printf("Blad realokacji wiersza %d!\n", i);
            for (int k = 0; k < rows; k++) free(tablica[k]);
            free(tablica);
            return 1;
        }
        tablica[i] = temp;

        // Opcjonalnie wczytanie nowych wartości do nowych kolumn
        for (int j = cols; j < newCols; j++) {
            printf("Podaj nowy element [%d][%d]: ", i, j);
            scanf("%d", &tablica[i][j]);
        }
    }

    cols = newCols; // aktualizacja liczby kolumn
    printArray(tablica, rows, cols);

    // Zwolnienie pamięci
    for (int i = 0; i < rows; i++) free(tablica[i]);
    free(tablica);

    return 0;
}
