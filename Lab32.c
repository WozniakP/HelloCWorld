#include <stdio.h>
#include "header/triangle.h"

int main() {
    int height;
    char symbol;

    // Wczytanie wysokości i znaku od użytkownika
    printf("Podaj wysokosc trojkata: ");
    scanf("%d", &height);

    printf("Podaj znak do rysowania: ");
    scanf(" %c", &symbol);

    printf("\nTrojkat normalny:\n");
    drawTriangle(height, symbol);

    printf("\nTrojkat odwrócony:\n");
    drawInvertedTriangle(height, symbol);

    return 0;
}
