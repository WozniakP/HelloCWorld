#include <stdio.h>

/*
    Program rysuje piramidę z gwiazdek po lewej stronie ekranu.
    Funkcja jest zadeklarowana przed main, a zdefiniowana po main.
*/

// Deklaracje funkcji
void drawPyramid(int n);

// Funkcja main
int main() {
    int height;
    printf("Podaj wysokość piramidy: ");
    scanf("%d", &height);

    printf("\nZwykła piramida:\n");
    drawPyramid(height);

    return 0;
}

// Definicja funkcji po main
void drawPyramid(int n) {
    for (int i = 1; i <= n; i++) {
        // spacje po lewej
        for (int j = 0; j < n - i; j++)
            printf(" ");
        // gwiazdki
        for (int j = 0; j < i * 2 - 1; j++)
            printf("*");
        printf("\n");
    }
}
