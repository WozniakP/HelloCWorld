/*
    Program w języku C, którego celem jest:
    - deklaracja zmiennych różnych typów opisujących książkę,
    - wyświetlenie wartości zmiennych za pomocą funkcji putchar, puts, printf.
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    // Deklaracja zmiennych
    char inicjalAutora = 'J';
    int liczbaStron = 350;
    float cena = 29.99;
    double ocena = 8.75;
    char tytul[] = "Przygody w C";

    // Wyświetlenie wartości zmiennych
    printf("Liczba stron: %d\n", liczbaStron);
    printf("Cena: %.2f\n", cena);
    printf("Ocena: %.2lf\n", ocena);

    puts("Tytul ksiazki:");
    puts(tytul);

    printf("Inicjal autora: ");
    putchar(inicjalAutora);
    putchar('\n');

    return 0;
}
