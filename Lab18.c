/*
    Program wczytuje liczbę zmiennoprzecinkową i sprawdza,
    czy jest liczbą całkowitą, używając rzutowania typu.
*/

#include <stdio.h>

int main() {
    float liczba;

    printf("Podaj liczbe: ");
    scanf("%f", &liczba);

    // Sprawdzenie liczby całkowitej przez rzutowanie
    if ((int)liczba == liczba) {
        printf("Liczba %.2f jest calkowita.\n", liczba);
    } else {
        printf("Liczba %.2f nie jest calkowita.\n", liczba);
    }

    return 0;
}
