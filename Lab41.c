#include <stdio.h>

#define N 20  // rozmiar tablicy

/*
    Program tworzy tablicę o stałym rozmiarze N,
    wypełnia ją kolejnymi wyrazami ciągu arytmetycznego
    z różnicą 2 i wyświetla jej zawartość.
*/

int main() {
    int a[N];   // tablica o stałym rozmiarze
    int a0;

    printf("Podaj pierwszy wyraz a0: ");
    scanf("%d", &a0);

    // Wypełnianie tablicy ciągiem arytmetycznym
    for (int i = 0; i < N; i++) {
        a[i] = a0 + i * 2;
    }

    // Wyświetlanie tablicy
    printf("Tablica z ciągiem arytmetycznym:\n");
    for (int i = 0; i < N; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}
