/*
    Program w języku C, którego celem jest:
    - pobranie dwóch liczb całkowitych od użytkownika,
    - wykonanie prostych działań: suma, różnica, iloczyn,
    - wyświetlenie wyników na ekranie bez użycia pętli.
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    int a, b;
    int suma, roznica, iloczyn;

    // Pobranie dwóch liczb
    printf("Podaj pierwsza liczbe calkowita: ");
    scanf("%d", &a);
    printf("Podaj druga liczbe calkowita: ");
    scanf("%d", &b);

    // Obliczenia
    suma = a + b;
    roznica = a - b;
    iloczyn = a * b;

    // Wyświetlenie wyników
    printf("Suma: %d + %d = %d\n", a, b, suma);
    printf("Roznica: %d - %d = %d\n", a, b, roznica);
    printf("Iloczyn: %d * %d = %d\n", a, b, iloczyn);

    return 0;
}
