/*
    Program wyświetla wyniki operatorów porównania dla dwóch zmiennych:
    >=, <, !=, ==.
    Zmienne: x = 7, y = 12.
    Wyniki: 1 oznacza prawdę, 0 oznacza fałsz.
*/

#include <stdio.h>
#include <stdlib.h>


int main() {
    int x = 7;
    int y = 12;

    printf("x >= y: %d\n", x >= y);
    printf("x < y: %d\n", x < y);
    printf("x != y: %d\n", x != y);
    printf("x == y: %d\n", x == y);

    return 0;
}
