/*
    Program wczytuje liczby całkowite wraz z wagami od użytkownika
    aż do podania liczby 0 (kończącej wprowadzanie). Oblicza średnią ważoną.
*/

#include <stdio.h>

int main() {
    int liczba, waga;
    int suma_wag = 0;
    float suma_wazona = 0.0;

    printf("Podawaj liczby i ich wagi (liczba 0 konczy program):\n");

    do {
        printf("Liczba: ");
        scanf("%d", &liczba);
        if (liczba != 0) {
            printf("Waga: ");
            scanf("%d", &waga);

            suma_wazona += liczba * waga;
            suma_wag += waga;
        }
    } while (liczba != 0);

    if (suma_wag > 0) {
        printf("Srednia wazona podanych liczb: %.2f\n", suma_wazona / suma_wag);
    } else {
        printf("Nie podano zadnej liczby z waga.\n");
    }

    return 0;
}
