#include <stdio.h>

/*
    Program demonstruje sprawdzanie, czy plik jest pusty.
    - Otwiera plik w trybie odczytu.
    - Przesuwa wskaźnik na koniec pliku i sprawdza jego rozmiar.
*/

int main() {
    FILE *file = fopen("files/dane.txt", "r");
    if (!file) {
        perror("Blad otwarcia pliku");
        return 1;
    }

    // Przesunięcie wskaźnika na koniec pliku
    fseek(file, 0, SEEK_END);

    // Sprawdzenie pozycji wskaźnika (rozmiaru pliku)
    long size = ftell(file);
    if (size == 0) {
        printf("Plik jest pusty.\n");
    } else {
        printf("Plik nie jest pusty, rozmiar: %ld bajtów.\n", size);
    }

    fclose(file);
    return 0;
}
