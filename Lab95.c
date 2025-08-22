#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
#include <time.h>
#include <assert.h>

/*
    Przykład demonstrujący użycie wielu standardowych bibliotek w C:
    
    Biblioteki:
    - stdio.h   : wejście/wyjście (printf, scanf)
    - stdlib.h  : funkcje ogólne (rand, srand, malloc, free)
    - string.h  : operacje na łańcuchach (strcat, strlen)
    - ctype.h   : funkcje znakowe (toupper)
    - math.h    : funkcje matematyczne (sqrt)
    - time.h    : pobranie czasu do inicjalizacji generatora losowego
    - assert.h  : sprawdzanie warunków w trakcie działania programu

    Funkcjonalność programu:
    1. Wczytuje dwie liczby dodatnie i oblicza ich średnią oraz pierwiastki kwadratowe.
    2. Wczytuje dwa słowa, konwertuje je na wielkie litery, łączy i wyświetla długość nowego łańcucha.
    3. Generuje losową liczbę z przedziału 0-99.
    4. Weryfikuje warunek poprawności danych wejściowych przy użyciu assert.
*/


int main() {
    // ---- Część 1: operacje na liczbach ----
    double a, b;
    printf("Podaj dwie liczby dodatnie: ");
    scanf("%lf %lf", &a, &b);

    assert(a > 0 && b > 0);  // sprawdzamy, czy liczby są dodatnie

    double avg = (a + b) / 2.0;
    double rootA = sqrt(a);
    double rootB = sqrt(b);

    printf("Srednia: %.2f\n", avg);
    printf("Pierwiastek z %.2f = %.2f\n", a, rootA);
    printf("Pierwiastek z %.2f = %.2f\n", b, rootB);

    // ---- Część 2: operacje na łańcuchach ----
    char s1[50], s2[50];
    printf("Podaj dwa slowa: ");
    scanf("%s %s", s1, s2);

    for(int i = 0; s1[i]; i++) s1[i] = toupper(s1[i]);
    for(int i = 0; s2[i]; i++) s2[i] = toupper(s2[i]);

    strcat(s1, "_");  
    strcat(s1, s2);

    printf("Połączony łańcuch: %s\n", s1);
    printf("Długość łańcucha: %zu\n", strlen(s1));

    // ---- Część 3: losowa liczba ----
    srand(time(NULL));
    int r = rand() % 100; // 0-99
    printf("Losowa liczba: %d\n", r);

    return 0;
}
