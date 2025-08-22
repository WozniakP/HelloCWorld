/*
    Program z funkcją, która zlicza, ile razy dana liczba
    występuje w tablicy podanej jako parametr.
*/

#include <stdio.h>

// Deklaracja funkcji
int countOccurrences(int arr[], int length, int value);

int main() {
    int numbers[] = {1, 5, 2, 5, 3, 5, 4};
    int n = 7;  // rozmiar tablicy
    int search = 5;

    int count = countOccurrences(numbers, n, search);
    printf("Liczba wystąpień %d w tablicy: %d\n", search, count);

    return 0;
}

// Definicja funkcji po main
int countOccurrences(int arr[], int length, int value) {
    int count = 0;
    for (int i = 0; i < length; i++) {
        if (arr[i] == value) {
            count++;  // znaleziono pasujący element
        }
    }
    return count;  // zwraca liczbę znalezionych elementów
}
