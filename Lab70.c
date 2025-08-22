#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/*
    Program demonstruje użycie tablicy wskaźników w języku C.
    - Tworzymy tablicę wskaźników do łańcuchów znaków,
    - Każdy wskaźnik może wskazywać na inny tekst,
    - Wykorzystujemy pętlę do wypisania wszystkich elementów.
*/

int main() {
    // Tablica wskaźników do łańcuchów znaków
    char *words[5];

    // Przydzielanie pamięci dla każdego łańcucha i kopiowanie tekstu
    words[0] = (char *)malloc(10 * sizeof(char));
    words[1] = (char *)malloc(10 * sizeof(char));
    words[2] = (char *)malloc(10 * sizeof(char));
    words[3] = (char *)malloc(10 * sizeof(char));
    words[4] = (char *)malloc(10 * sizeof(char));

    strcpy(words[0], "Hello");
    strcpy(words[1], "World");
    strcpy(words[2], "This");
    strcpy(words[3], "Is");
    strcpy(words[4], "C");

    // Wypisanie zawartości tablicy wskaźników
    for (int i = 0; i < 5; i++) {
        printf("words[%d] = %s\n", i, words[i]);
    }

    // Zwolnienie pamięci
    for (int i = 0; i < 5; i++) {
        free(words[i]);
    }

    return 0;
}
