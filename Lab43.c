#include <stdio.h>
/*
    Program wczytuje do tablicy maksymalnie SIZE wartości całkowitych
    podanych przez użytkownika. Następnie oblicza i wyświetla:
    - średnią arytmetyczną wartości w tablicy,
    - wariancję wartości w tablicy.
    Funkcje mean() i variance() są zadeklarowane przed main i zdefiniowane po main.
*/

#define SIZE 10  // Maksymalna liczba elementów w tablicy

// Deklaracje funkcji
float mean(int numbers[], int length);      // Zwraca średnią arytmetyczną tablicy
float variance(int numbers[], int length);  // Zwraca wariancję tablicy

int main() {
    int tab[SIZE];  // Tablica przechowująca wartości całkowite

    // Wczytywanie elementów tablicy od użytkownika
    for (int i = 0; i < SIZE; i++) {
        printf("Podaj element %d: ", i + 1);
        scanf("%d", &tab[i]);
    }

    float avg = mean(tab, SIZE);        // Obliczenie średniej arytmetycznej
    float var = variance(tab, SIZE);    // Obliczenie wariancji

    // Wyświetlenie wyników
    printf("Srednia arytmetyczna: %.2f\n", avg);
    printf("Wariancja: %.2f\n", var);

    return 0;
}

// Funkcja obliczająca średnią arytmetyczną elementów tablicy
float mean(int numbers[], int length) {
    int sum = 0;  // Suma elementów tablicy
    for (int i = 0; i < length; i++) {
        sum += numbers[i];
    }
    return (float)sum / length;  // Zwracanie średniej
}

// Funkcja obliczająca wariancję elementów tablicy
float variance(int numbers[], int length) {
    float avg = mean(numbers, length);  // Obliczamy średnią
    float sumSquares = 0.0;             // Suma kwadratów odchyleń od średniej

    for (int i = 0; i < length; i++) {
        sumSquares += (numbers[i] - avg) * (numbers[i] - avg);
    }

    return sumSquares / length;  // Wariancja populacji
}
