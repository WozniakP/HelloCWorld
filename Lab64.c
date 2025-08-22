#include <stdio.h>
#include <stdlib.h>

// Funkcja wypełniająca tablicę wartościami wczytanymi od użytkownika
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
    int rows, cols;

    // Wczytanie rozmiaru tablicy od użytkownika
    printf("Podaj liczbe wierszy: ");
    scanf("%d", &rows);
    printf("Podaj liczbe kolumn: ");
    scanf("%d", &cols);

    // Dynamiczne przydzielenie pamięci dla tablicy wskaźników (wiersze)
    int **tablica = (int **)malloc(rows * sizeof(int *));
    if (tablica == NULL) {
        printf("Blad alokacji pamieci!\n");
        return 1;
    }

    // Dynamiczne przydzielenie pamięci dla kolumn w każdym wierszu
    for (int i = 0; i < rows; i++) {
        tablica[i] = (int *)malloc(cols * sizeof(int));
        if (tablica[i] == NULL) {
            printf("Blad alokacji pamieci dla wiersza %d!\n", i);
            // Zwolnienie wcześniej przydzielonej pamięci
            for (int k = 0; k < i; k++) {
                free(tablica[k]);
            }
            free(tablica);
            return 1;
        }
    }

    // Wypełnianie tablicy wartościami od użytkownika
    fillArray(tablica, rows, cols);

    // Wypisanie zawartości tablicy
    printArray(tablica, rows, cols);

    // Zwolnienie pamięci
    for (int i = 0; i < rows; i++) {
        free(tablica[i]);
    }
    free(tablica);

    return 0;
}
