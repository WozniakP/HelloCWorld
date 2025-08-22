/*
    Program wypisuje wyrazy ciągu Fibonacciego.
    Użytkownik podaje, ile wyrazów ciągu chce zobaczyć.
    Funkcja fibonacci() jest zadeklarowana przed main, a zdefiniowana po main.
    Wyrazy ciągu są obliczane rekurencyjnie.
*/
#include <stdio.h>

// Deklaracja funkcji
int fibonacci(int n);

int main() {
    int n;
    printf("Podaj ile wyrazów ciagu Fibonacciego chcesz wyświetlić: ");
    scanf("%d", &n);

    printf("Ciag Fibonacciego: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", fibonacci(i));
    }
    printf("\n");

    return 0;
}

// Definicja funkcji po main
int fibonacci(int n) {
    if (n == 0) return 0;   // pierwszy wyraz
    if (n == 1) return 1;   // drugi wyraz
    return fibonacci(n - 1) + fibonacci(n - 2);  // rekurencja
}
