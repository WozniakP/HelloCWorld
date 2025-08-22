#include <stdio.h>
#include "../header/triangle.h"

// Rysuje trójkąt prostokątny "normalny"
void drawTriangle(int height, char c) {
    for(int i = 1; i <= height; i++) {       // wiersze
        for(int j = 1; j <= i; j++) {        // kolumny w wierszu
            putchar(c);
        }
        putchar('\n');
    }
}

// Rysuje trójkąt prostokątny odwrócony
void drawInvertedTriangle(int height, char c) {
    for(int i = height; i >= 1; i--) {      // wiersze
        for(int j = 1; j <= i; j++) {       // kolumny w wierszu
            putchar(c);
        }
        putchar('\n');
    }
}
