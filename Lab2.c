/*
    Program w języku C, którego celem jest:
    - pokazanie jak można deklarować zmienne różnych typów,
    - wykonywanie prostych obliczeń na zmiennych,
    - wyświetlanie wyników działań na ekranie.
*/

#include <stdio.h>

// Funkcja główna programu
int main() {
    int a = 5;          // pierwsza liczba całkowita
    int b = 3;          // druga liczba całkowita
    float wynik = 0.0;  // zmienna zmiennoprzecinkowa do przechowywania wyniku

    // Proste działania arytmetyczne
    printf("Dodawanie: %d + %d = %d\n", a, b, a + b);
    printf("Odejmowanie: %d - %d = %d\n", a, b, a - b);
    printf("Mnożenie: %d * %d = %d\n", a, b, a * b);

    // Dzielenie jako liczby zmiennoprzecinkowe
    wynik = (float)a / b;
    printf("Dzielenie: %d / %d = %.2f\n", a, b, wynik);

    getchar(); // oczekiwanie na wciśnięcie klawisza
    return 0;  // poprawne zakończenie programu
}
