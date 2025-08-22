/*
    Program wczytuje liczbę całkowitą i wypisuje:
    10, jeśli liczba > 50
    0, jeśli liczba <= 50
    Demonstracja operatora warunkowego (?:)
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    int liczba;

    printf("Podaj liczbe calkowita: ");
    scanf("%d", &liczba);

    // operator warunkowy
    int wynik = (liczba > 50) ? 10 : 0;

    printf("Wynik: %d\n", wynik);

    return 0;
}
