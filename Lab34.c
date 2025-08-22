/*
    Program sprawdza, czy z podanych długości boków można utworzyć:
    1. Trójkąt
    2. Romb
    3. Prostokąt

    Funkcje są zadeklarowane przed main, a zdefiniowane po main.
    Program prosi użytkownika o podanie długości boków i wypisuje odpowiedni komunikat.
*/
#include <stdio.h>
#include <stdbool.h>

// Deklaracje funkcji
bool canFormTriangle(int a, int b, int c);
bool canFormRomb(int a, int b, int c, int d);
bool canFormRectangle(int a, int b, int c, int d);

int main() {
    int a, b, c, d;

    printf("Sprawdzenie trójkata:\n");
    printf("Podaj trzy długości boków: ");
    scanf("%d %d %d", &a, &b, &c);
    if (canFormTriangle(a, b, c))
        printf("Można utworzyć trójkat.\n");
    else
        printf("Nie można utworzyć trójkata.\n");

    printf("\nSprawdzenie rombu:\n");
    printf("Podaj cztery długości boków: ");
    scanf("%d %d %d %d", &a, &b, &c, &d);
    if (canFormRomb(a, b, c, d))
        printf("Można utworzyć romb.\n");
    else
        printf("Nie można utworzyć rombu.\n");

    printf("\nSprawdzenie prostokata:\n");
    printf("Podaj cztery długości boków: ");
    scanf("%d %d %d %d", &a, &b, &c, &d);
    if (canFormRectangle(a, b, c, d))
        printf("Można utworzyć prostokat.\n");
    else
        printf("Nie można utworzyć prostokata.\n");

    return 0;
}

// Funkcje po main

bool canFormTriangle(int a, int b, int c) {
    // Suma dwóch boków większa od trzeciego
    return (a + b > c) && (a + c > b) && (b + c > a);
}

bool canFormRomb(int a, int b, int c, int d) {
    // Wszystkie boki równe
    return (a == b) && (b == c) && (c == d);
}

bool canFormRectangle(int a, int b, int c, int d) {
    // Prostokat ma przeciwległe boki równe
    return (a == c) && (b == d);
}
