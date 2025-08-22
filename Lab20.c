/*
    Program wczytuje liczby zmiennoprzecinkowe dopóki użytkownik
    nie poda wartości większej niż 0.5.
*/

#include <stdio.h>
#include <stdlib.h>


int main() {
    float liczba;

    do {
        printf("Podaj liczbe zmiennoprzecinkowa: ");
        scanf("%f", &liczba);
    } while (liczba <= 0.5);

    printf("Podales liczbe wieksza niz 0.5: %f\n", liczba);

    return 0;
}
