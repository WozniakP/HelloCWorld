/*
    Program sprawdza, czy podana liczba jest liczbą pierwszą.
    Użytkownik wprowadza liczbę, a program informuje, czy jest pierwsza.
    Funkcja isPrime() jest zadeklarowana przed main, a zdefiniowana po main.
*/

#include <stdio.h>
#include <stdbool.h>

// Deklaracja funkcji
bool isPrime(int n);

int main() {
    int num;
    printf("Podaj liczbę do sprawdzenia: ");
    scanf("%d", &num);

    if (isPrime(num))
        printf("%d jest liczbą pierwszą.\n", num);
    else
        printf("%d nie jest liczbą pierwszą.\n", num);

    return 0;
}

// Definicja funkcji po main
bool isPrime(int n) {
    if (n < 2) return false;  // liczby < 2 nie są pierwsze

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return false;  // dzieli się przez inną liczbę niż 1 i n
    }
    return true;  // nie znalazło dzielnika → liczba pierwsza
}
