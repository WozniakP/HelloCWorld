/*
    Program wczytuje liczbę całkowita od użytkownika.
    Funkcja 'obliczWzor' zwraca wartość f(n) = (n/3) + 5.
    Wynik jest wyświetlany w main.
*/

#include <stdio.h>

float obliczWzor(int n) {
    return (n / 3.0) + 5;
}

int main() {
    int n;
    printf("Podaj liczbe calkowita: ");
    scanf("%d", &n);
    printf("Wynik wzoru: %.2f\n", obliczWzor(n));
    return 0;
}
