#include <stdio.h>

// Funkcja wypisująca tekst o określonej długości za pomocą putchar
void printTextFromPtr(char *ptr, int length) {
    if (ptr == NULL) {
        printf("Wskaznik jest pusty!\n");
        return;
    }

    printf("Tekst za pomocą putchar: ");
    for (int i = 0; i < length; i++) {
        putchar(ptr[i]);
    }
    printf("\n");
}

// Funkcja wypisująca tekst w odwrotnej kolejności
void printTextReverse(char *ptr, int length) {
    if (ptr == NULL) {
        printf("Wskaznik jest pusty!\n");
        return;
    }

    printf("Tekst odwrotnie: ");
    for (int i = length - 1; i >= 0; i--) {
        putchar(ptr[i]);
    }
    printf("\n");
}

int main() {
    char tekst[] = "Hello, world!"; // tekst z automatycznym \0 na końcu
    int dlugosc = 13;                // długość bez \0

    // Wypisanie tekstu po znakach
    printTextFromPtr(tekst, dlugosc);

    // Wypisanie tekstu w odwrotnej kolejności
    printTextReverse(tekst, dlugosc);

    // Wypisanie tekstu za pomocą puts
    printf("Tekst za pomocą puts: ");
    puts(tekst);  // puts automatycznie dodaje znak nowej linii

    return 0;
}
