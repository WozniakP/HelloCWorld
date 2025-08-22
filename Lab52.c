#include <stdio.h>

/*
    Program wczytuje n liczb całkowitych do tablicy,
    a następnie sortuje ją metodą przez wstawianie (insertion sort)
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

    // Sortowanie przez wstawianie
    for (int i = 1; i < n; i++) {
        int key = numbers[i];
        int j = i - 1;

        // Przesuwanie elementów większych od key w prawo
        while (j >= 0 && numbers[j] > key) {
            numbers[j + 1] = numbers[j];
            j--;
        }
        numbers[j + 1] = key;
    }

    // Wypisanie posortowanej tablicy
    printf("Posortowana tablica: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");

    return 0;
}
