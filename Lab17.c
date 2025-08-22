/*
    Program wczytuje liczbę całkowitą i wypisuje odpowiedni komunikat
    w zależności od wartości liczby i wyrażenia.
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    int liczba;

    printf("Podaj liczbe calkowita: ");
    scanf("%d", &liczba);

    if (liczba == 10) {
        printf("Podales liczbe 10\n");
    } else if (liczba == 20) {
        printf("Podales liczbe 20\n");
    } else if (0) {
        printf("To jest zero\n");
    } else if (-15) {
        printf("To jest zero\n");
    } else if (100) {
        printf("To jest zero\n");
    } else {
        printf("Podales inna liczbe niz 10 i 20\n");
    }

    return 0;
}
