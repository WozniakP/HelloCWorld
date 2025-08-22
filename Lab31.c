#include <stdio.h>

/*
    Definicja funkcji drawSquare:
    Funkcja używa dwóch zagnieżdżonych pętli for do rysowania wierszy i kolumn kwadratu.
*/
void drawSquare(int height, int width, char c) {
    for(int i = 0; i < height; i++) {       // pętla po wierszach
        for(int j = 0; j < width; j++) {    // pętla po kolumnach
            putchar(c);                     // wypisanie znaku
        }
        putchar('\n');                       // przejście do nowego wiersza
    }
}

int main() {
    int height, width;
    char symbol;

    // Wczytanie wymiarów i znaku od użytkownika
    printf("Podaj wysokosc kwadratu: ");
    scanf("%d", &height);

    printf("Podaj szerokosc kwadratu: ");
    scanf("%d", &width);

    printf("Podaj znak do rysowania: ");
    scanf(" %c", &symbol); // spacja usuwa znak nowej linii z bufora

    // Wywołanie funkcji rysujacej kwadrat
    drawSquare(height, width, symbol);

    return 0;
}