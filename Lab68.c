#include <stdio.h>

// Funkcje matematyczne
int add(int a, int b) {
    return a + b;
}

int multiply(int a, int b) {
    return a * b;
}

int main() {
    int x = 5, y = 10;

    // Wskaźnik do funkcji przyjmującej dwa inty i zwracającej int
    int (*funcPtr)(int, int);

    // Wywołanie funkcji przez wskaźnik - dodawanie
    funcPtr = add;
    printf("Dodawanie: %d + %d = %d\n", x, y, funcPtr(x, y));

    // Wywołanie funkcji przez wskaźnik - mnożenie
    funcPtr = multiply;
    printf("Mnożenie: %d * %d = %d\n", x, y, funcPtr(x, y));

    return 0;
}

    