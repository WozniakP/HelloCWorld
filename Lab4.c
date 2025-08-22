/*
    Program w języku C, którego celem jest:
    - pokazanie użycia zmiennych i złożonych działań arytmetycznych,
    - użycie nawiasów do kontrolowania kolejności obliczeń,
    - wyświetlenie wyniku na ekranie.
*/
#include <stdio.h>


int main() {
    float a = 10.0, b = 5.0, c = 2.0, d = 4.0;
    float wynik;

    // Złożona operacja: (a + b) * (c - d) / b
    wynik = (a + b) * (c - d) / b;

    printf("Wynik zlozonej operacji ((a + b) * (c - d) / b) = %.2f\n", wynik);

    getchar(); // oczekiwanie na wciśnięcie klawisza
    return 0;  // poprawne zakończenie programu
}
