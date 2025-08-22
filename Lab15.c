/*
    Program wczytuje liczbę całkowitą i wyświetla jej wartość bezwzględną.
    Jeśli liczba jest dodatnia lub zero, wypisuje ją bez zmian.
    Jeśli jest ujemna, wypisuje liczbę ze znakiem przeciwnym.
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    int y;

    printf("Podaj liczbe calkowita: ");
    scanf("%d", &y);

    if (y < 0) {
        y = -y;
    }

    printf("Wartosc bezwzgledna: %d\n", y);

    return 0;
}
