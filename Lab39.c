#include <stdio.h>

/*
    Program definiuje tablicę 20 elementów typu całkowitego.
    Tablica jest wypełniana kolejnymi potęgami liczby 3.
    Na końcu program wypisuje wszystkie wartości tablicy.
*/

int main() {
    int arr[20];

    // Wypełnianie tablicy kolejnymi potęgami liczby 3
    for (int i = 0; i < 20; i++) {
        int value = 1;
        for (int j = 0; j < i; j++) {
            value *= 3;
        }
        arr[i] = value;
    }

    // Wyświetlanie zawartości tablicy
    printf("Tablica kolejnych potęg liczby 3:\n");
    for (int i = 0; i < 20; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
