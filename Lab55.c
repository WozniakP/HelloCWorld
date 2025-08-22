/*
    Program demonstruje przekazywanie zmiennych przez wskaźniki do funkcji.
    Zawiera funkcję my_scanf(int *ptr), która wczytuje liczbę całkowitą
    i zapisuje ją pod adresem wskazywanym przez ptr.
    W main tworzymy zmienną x i przekazujemy jej adres do my_scanf,
    aby wczytać wartość bezpośrednio do x.
*/

#include <stdio.h>

// Prosta funkcja: wczytuje liczbę całkowitą z klawiatury
void my_scanf(int *ptr) {
    scanf("%d", ptr);  
    // tu przekazujemy wskaźnik, czyli adres zmiennej
}

int main() {
    int x;

    printf("Podaj liczbę: ");
    my_scanf(&x);   // przekazujemy adres zmiennej x

    printf("Wczytano: %d\n", x);

    return 0;
}
