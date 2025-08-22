/*
    Program w języku C, którego celem jest:
    - pokazanie użycia zmiennych typu float,
    - obliczenie objętości sześcianu na podstawie wzoru V = a³,
    - wyświetlenie wyniku na ekranie.
*/

#include <stdio.h>

int main() {
    float a, objetosc;

    a = 5.5; // długość krawędzi sześcianu

    // Wzór na objętość sześcianu
    objetosc = a * a * a;

    // Wyświetlenie wyniku
    printf("Objetosc szescianu o krawedzi %.2f wynosi: %.2f\n", a, objetosc);

    getchar(); // oczekiwanie na wciśnięcie klawisza
    return 0;  // poprawne zakończenie programu
}
