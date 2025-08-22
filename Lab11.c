/*
    Program wypisuje linie zadanego znaku 'c' o podanej szerokości i wysokości.
    Zamiast funkcji użyto pętli zagnieżdżonej: zewnętrzna iteruje po wierszach,
    wewnętrzna po znakach w linii.
*/

#include <stdio.h>

int main() {
    int width, height;
    char c;

    printf("Podaj szerokosc linii: ");
    scanf("%d", &width);
    printf("Podaj wysokosc (liczba linii): ");
    scanf("%d", &height);
    printf("Podaj znak do rysowania: ");
    scanf(" %c", &c);  // spacja przed %c usuwa znak nowej linii pozostały w buforze

    for(int i = 0; i < height; i++) {       // iteracja po wierszach
        for(int j = 0; j < width; j++) {    // iteracja po znakach w wierszu
            putchar(c);
        }
        putchar('\n');  // nowa linia po każdym wierszu
    }

    return 0;
}
