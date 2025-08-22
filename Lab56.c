/*
    Program demonstruje zastosowanie wskaźników w języku C.
    Zawiera funkcje:
    1. printPtr(int *ptr) – wypisuje wartość zmiennej wskazywanej przez wskaźnik,
       lub informuje, jeśli wskaźnik jest NULL.
    2. replace(int *a, int *b) – zamienia wartości dwóch zmiennych
       przekazanych przez wskaźniki.
    Program pokazuje także:
    - użycie wskaźnika do zmiennej,
    - przekazywanie zmiennych przez wskaźniki do funkcji,
    - sprawdzanie wskaźnika NULL.
*/

#include <stdio.h>
#include <stdlib.h>

// Funkcja wypisująca wartość zmiennej wskazywanej przez wskaźnik
void printPtr(int *ptr) {
    if (ptr == NULL) {
        // Sprawdzamy, czy wskaźnik nie jest pusty
        printf("Brak przydzielonej pamięci (NULL)\n");
    } else {
        // Wypisujemy wartość zmiennej wskazywanej przez wskaźnik
        printf("Wartość zmiennej: %d\n", *ptr);
    }
}

// Funkcja zamieniająca wartości dwóch zmiennych przez wskaźniki
void replace(int *a, int *b) {
    int temp = *a; // zapisujemy wartość pierwszej zmiennej
    *a = *b;       // przypisujemy wartość drugiej zmiennej do pierwszej
    *b = temp;     // przypisujemy wartość pierwszej zmiennej do drugiej
}

int main() {
    int x = 10, y = 20;

    // Tworzymy wskaźniki na zmienne x i y
    int *ptrX = &x;
    int *ptrY = &y;

    // Tworzymy pusty wskaźnik, żeby pokazać sprawdzanie NULL
    int *ptrNull = NULL;

    printf("Przed zamianą:\n");
    printPtr(ptrX);    // wypisujemy wartość x
    printPtr(ptrY);    // wypisujemy wartość y
    printPtr(ptrNull); // wypisujemy komunikat dla NULL

    // Zamieniamy wartości zmiennych x i y
    replace(ptrX, ptrY);

    printf("\nPo zamianie:\n");
    printPtr(ptrX);    // wypisujemy nową wartość x
    printPtr(ptrY);    // wypisujemy nową wartość y

    return 0;
}
