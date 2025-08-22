/*
    Program wczytuje liczbę całkowitą od użytkownika.
    Następnie funkcja 'wypisz' wypisuje wszystkie liczby od 0 do podanej wartości.
*/

#include <stdio.h>

void wypisz(int n) {
    for (int i = 0; i <= n; i++)
        printf("%d\n", i);
}

int main() {
    int n;
    printf("Podaj liczbe calkowita: ");
    scanf("%d", &n);
    wypisz(n);
    return 0;
}
