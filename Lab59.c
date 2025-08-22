#include <stdio.h>
#include <stdlib.h>

int main() {
    int *tablica;
    int i, n = 5;

    // Dynamiczna tablica 5 elementów
    tablica = (int *)malloc(n * sizeof(int));
    if (tablica == NULL) {
        printf("Blad przydzielania pamieci!\n");
        return 1;
    }

    // Wypełniamy tablicę poprawnie
    for (i = 0; i < n; i++) {
        tablica[i] = i + 1;
    }

    printf("Próba odczytu poza zakresem tablicy za pomocą wskaznika:\n");
    for (i = 0; i < n + 3; i++) {  // BŁĄD! Wyjście poza przydzielony zakres
        printf("tablica[%d] = %d\n", i, *(tablica + i));
    }

    free(tablica); // zwalniamy pamięć

    return 0;
}
