#include <stdio.h>

/*
    Program wczytuje n liczb całkowitych do tablicy,
    a następnie sortuje ją metodą bąbelkową (bubble sort)
    i wyświetla posortowaną tablicę.
*/

#define MAX 100  // maksymalny rozmiar tablicy

int main() {
    int numbers[MAX];
    int n;

    // Wczytywanie liczby elementów
    printf("Podaj liczbę elementów tablicy (max %d): ", MAX);
    scanf("%d", &n);

    // Wczytywanie elementów tablicy
    printf("Podaj %d liczb całkowitych:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &numbers[i]);
    }

    // Sortowanie bąbelkowe
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (numbers[j] > numbers[j + 1]) {
                // Zamiana miejscami
                int temp = numbers[j];
                numbers[j] = numbers[j + 1];
                numbers[j + 1] = temp;
            }
        }
    }

    // Wypisanie posortowanej tablicy
    printf("Posortowana tablica: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");

    return 0;
}
