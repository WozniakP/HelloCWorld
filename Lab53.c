#include <stdio.h>

/*
    Program wczytuje pojedynczą liczbę całkowitą od użytkownika
    i wyświetla, ile bajtów zajmuje w pamięci używając operatora sizeof.
*/

int main() {
    int number;

    printf("Podaj liczbę całkowitą: ");
    scanf("%d", &number);

    printf("Liczba %d zajmuje %zu bajtów w pamięci.\n", number, sizeof(number));

    return 0;
}
