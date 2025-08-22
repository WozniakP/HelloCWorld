/*
    Program wczytuje liczbę zmiennoprzecinkową.
    Jeśli liczba > 100, wypisuje jej sześcian.
    W przeciwnym przypadku wypisuje część całkowitą liczby przy użyciu różnych rodzajów rzutowania:
    - na int
    - na long
    - na double
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    float liczba;
    printf("Podaj liczbe zmiennoprzecinkowa: ");
    scanf("%f", &liczba);

    if (liczba > 100) {
        printf("Sześcian liczby: %f\n", liczba * liczba * liczba);
    } else {
        // Rzutowanie na int
        int calkowita_int = (int)liczba;
        printf("Czesc calkowita (int): %d\n", calkowita_int);

        // Rzutowanie na long
        long calkowita_long = (long)liczba;
        printf("Czesc calkowita (long): %ld\n", calkowita_long);

        // Rzutowanie na double
        double calkowita_double = (double)((int)liczba); // najpierw int, potem double
        printf("Czesc calkowita (double po rzutowaniu z int): %.0f\n", calkowita_double);
    }

    return 0;
}
