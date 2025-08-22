/*
    Program wypisuje ciąg silni dla liczb od 0 do n.
    Użytkownik podaje wartość n.
    Program pokazuje dwa podejścia:
    1. Wypisywanie ciągu w pętli przy użyciu funkcji factorial().
    2. Wypisywanie ciągu rekurencyjnie przy użyciu funkcji printFactorialSequenceRec().
    Funkcje są zadeklarowane przed main, a zdefiniowane po main.
*/
#include <stdio.h>

// Deklaracje funkcji
unsigned long long factorial(int n);
void printFactorialSequenceRec(int n);

int main() {
    int n;
    printf("Podaj liczbę n: ");
    scanf("%d", &n);

    // Przykład 1: wypisywanie ciagu w pętli
    printf("\nCiag silni w pętli: ");
    for (int i = 0; i <= n; i++) {
        printf("%llu ", factorial(i));
    }
    printf("\n");

    // Przykład 2: wypisywanie ciagu rekurencyjnie
    printf("\nCiag silni rekurencyjnie: ");
    printFactorialSequenceRec(n);
    printf("\n");

    return 0;
}

// Funkcja rekurencyjna obliczajaca silnię
unsigned long long factorial(int n) {
    if (n == 0 || n == 1)
        return 1;
    return n * factorial(n - 1);
}

// Funkcja rekurencyjna wypisujaca cały ciag silni
void printFactorialSequenceRec(int n) {
    if (n < 0)
        return;  // przypadek bazowy dla zakończenia rekurencji
    printFactorialSequenceRec(n - 1);  // wywołanie dla mniejszych wartości
    printf("%llu ", factorial(n));
}
