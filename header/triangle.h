#ifndef TRIANGLE_H
#define TRIANGLE_H

/*
    Funkcja drawTriangle:
    Rysuje trójkąt prostokątny o zadanej wysokości i znaku.
    Parametry:
        height - wysokość trójkąta
        c      - znak do rysowania
*/
void drawTriangle(int height, char c);

/*
    Funkcja drawInvertedTriangle:
    Rysuje trójkąt prostokątny odwrócony (od szerszego do węższego)
    Parametry:
        height - wysokość trójkąta
        c      - znak do rysowania
*/
void drawInvertedTriangle(int height, char c);

#endif
