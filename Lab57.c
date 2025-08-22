#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 100  // Maksymalny dopuszczalny rozmiar tablicy

int main() {
    int *tablica;
    int n, i;

    // Pobieramy od użytkownika rozmiar tablicy
    printf("Podaj liczbe elementow tablicy (max %d): ", MAX_SIZE);
    scanf("%d", &n);

    // Sprawdzamy, czy podany rozmiar jest poprawny
    if (n <= 0 || n > MAX_SIZE) {
        printf("Nieprawidlowy rozmiar!\n");
        return 1;
    }

    // Dynamiczne przydzielenie pamięci dla n elementów
    tablica = (int *)malloc(n * sizeof(int));
    if (tablica == NULL) {
        printf("Blad przydzielania pamieci!\n");
        return 1;
    }

    // Wczytywanie elementów tablicy od użytkownika
    for (i = 0; i < n; i++) {
        printf("Podaj element %d: ", i + 1);
        scanf("%d", &tablica[i]);
    }

    // Wypisanie elementów tablicy
    printf("\nWprowadzone elementy:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", tablica[i]);
    }
    printf("\n");

    // Zwalniamy przydzieloną pamięć
    free(tablica);

    return 0;
}
