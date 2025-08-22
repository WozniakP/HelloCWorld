#include <stdio.h>
#include <stdlib.h>

// Funkcja zwracająca wskaźnik do największej wartości w tablicy
float* maxPtr(float *numbers, int length) {
    if (numbers == NULL || length <= 0) return NULL;

    float *max = numbers;
    for (int i = 1; i < length; i++) {
        if (numbers[i] > *max) {
            max = &numbers[i];
        }
    }
    return max;
}

// Funkcja zwracająca wskaźnik do najmniejszej wartości w tablicy
float* minPtr(float *numbers, int length) {
    if (numbers == NULL || length <= 0) return NULL;

    float *min = numbers;
    for (int i = 1; i < length; i++) {
        if (numbers[i] < *min) {
            min = &numbers[i];
        }
    }
    return min;
}

int main() {
    int dlugosc;
    printf("Podaj liczbe elementow tablicy: ");
    scanf("%d", &dlugosc);

    // Dynamiczna alokacja pamięci dla tablicy float
    float *tablica = (float*)malloc(dlugosc * sizeof(float));
    if (tablica == NULL) {
        printf("Blad alokacji pamieci!\n");
        return 1;
    }

    // Wczytywanie wartości do tablicy
    printf("Podaj %d liczb typu float: ", dlugosc);
    for (int i = 0; i < dlugosc; i++) {
        scanf("%f", &tablica[i]);
    }

    // Znajdowanie największej i najmniejszej wartości
    float *maxValue = maxPtr(tablica, dlugosc);
    float *minValue = minPtr(tablica, dlugosc);

    if (maxValue != NULL)
        printf("Najwieksza wartosc: %.2f\n", *maxValue);
    if (minValue != NULL)
        printf("Najmniejsza wartosc: %.2f\n", *minValue);

    // Zwolnienie pamięci
    free(tablica);

    return 0;
}
