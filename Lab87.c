#include <stdio.h>

// Funkcja do wyświetlania zawartości pojedynczego pliku
void wyswietl_plik(const char *filename) {
    char filepath[200];
    FILE *fp;
    int ch;

    snprintf(filepath, sizeof(filepath), "files\\%s", filename);

    fp = fopen(filepath, "r");
    if (fp == NULL) {
        printf("Nie można otworzyć pliku %s\n", filepath);
        return;
    }

    printf("\nZawartość pliku %s:\n", filepath);

    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }

    fclose(fp);
}

int main() {
    const char *pliki[] = {"dane.txt", "fibonacci.txt", "tekst.txt"};
    int liczba_plikow = sizeof(pliki) / sizeof(pliki[0]);

    for (int i = 0; i < liczba_plikow; i++) {
        wyswietl_plik(pliki[i]);
    }

    return 0;
}
