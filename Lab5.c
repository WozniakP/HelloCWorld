/*
    Program w języku C, którego celem jest:
    - pokazanie podstawowych działań arytmetycznych na zmiennych typu float,
    - użycie makr (#define) do dodawania i odejmowania,
    - zapisanie wyników do zmiennych i wyświetlenie ich na ekranie.
*/

#include <stdio.h>

// Makra do działań
#define ADD (a + b)
#define SUBTRACT (a - b)

int main() {
    float a = 20.0, b = 5.0;
    float wynik_add, wynik_sub;

    // Dodawanie przy użyciu makra
    wynik_add = ADD;

    // Odejmowanie przy użyciu makra
    wynik_sub = SUBTRACT;

    // Wyświetlenie wyników
    printf("Wynik dodawania: %.2f\n", wynik_add);
    printf("Wynik odejmowania: %.2f\n", wynik_sub);

    getchar();
    return 0;
}
