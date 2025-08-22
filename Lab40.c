#include <stdio.h>

/*
    Program definiuje tablicę 20 elementów typu całkowitego.
    Tablica jest wypełniana naprzemiennie wartościami 1 i 0.
    Wartości są generowane na podstawie negacji poprzedniego elementu.
*/

int main() {
    int arr[20];

    // Pierwszy element ustawiamy na 1
    arr[0] = 1;

    // Wypełnianie reszty tablicy naprzemiennie używając negacji
    for (int i = 1; i < 20; i++) {
        arr[i] = !arr[i - 1];
    }

    // Wyświetlanie zawartości tablicy
    printf("Tablica naprzemiennych 1 i 0:\n");
    for (int i = 0; i < 20; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
