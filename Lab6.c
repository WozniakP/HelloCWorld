/*
    Program w języku C, którego celem jest:
    - pokazanie użycia typedef do stworzenia aliasu typu,
    - operacje arytmetyczne na zmiennych nowego typu,
    - zapisanie wyników do zmiennych i wyświetlenie ich na ekranie.
*/

#include <stdio.h>

// Tworzymy alias 'liczba' dla typu float
typedef float liczba;

int main() {
    liczba a = 12.5, b = 7.5;
    liczba c, d;

    // Dodawanie
    c = a + b;

    // Odejmowanie
    d = a - b;

    // Wyświetlenie wyników
    printf("Wynik dodawania: %.2f\n", c);
    printf("Wynik odejmowania: %.2f\n", d);

    getchar();
    return 0;
}
