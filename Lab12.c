/*
    Program wczytuje punkty z trzech testów oraz nazwę ucznia,
    oblicza średnią punktów i wyświetla wyniki.
*/

#include <stdio.h>

int main() {
    int test1, test2, test3;
    float srednia;
    char imie[50];

    // Wczytanie punktów z testów
    printf("Podaj punkty z pierwszego testu: ");
    scanf("%d", &test1);

    printf("Podaj punkty z drugiego testu: ");
    scanf("%d", &test2);

    printf("Podaj punkty z trzeciego testu: ");
    scanf("%d", &test3);

    // Obliczenie średniej
    srednia = (test1 + test2 + test3) / 3.0;

    // Oczyszczenie bufora po scanf przed użyciem gets
    getchar();

    // Wczytanie imienia ucznia
    printf("Podaj imie ucznia: ");
    gets(imie);

    // Wyświetlenie wyników
    puts("Wyniki ucznia:");
    printf("Imie: %s\n", imie);
    printf("Srednia punktow: %.2f\n", srednia);

    return 0;
}
