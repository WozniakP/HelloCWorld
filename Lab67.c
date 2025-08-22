/*
    Program demonstruje użycie wskaźników do tablic w języku C.
    Zawiera funkcję:
    - sumArray(int *arr, int length) – oblicza sumę elementów tablicy,
      wykorzystując przesunięcie wskaźnika zamiast indeksowania tablicy.
    Program pokazuje także:
    - jak przekazywać tablicę do funkcji przez wskaźnik,
    - użycie arytmetyki wskaźników do iterowania po elementach tablicy,
    - różnicę między dostępem przez arr[i] a *(arr + i).
*/

#include <stdio.h>

int sumArray(int *arr, int length) {
    int sum = 0;
    for (int i = 0; i < length; i++) {
        sum += *(arr + i); // przesunięcie wskaźnika zamiast arr[i]
    }
    return sum;
}

int main() {
    int numbers[] = {2, 4, 6, 8, 10};
    int length = sizeof(numbers) / sizeof(numbers[0]);

    int total = sumArray(numbers, length);
    printf("Suma elementow tablicy: %d\n", total);

    return 0;
}
