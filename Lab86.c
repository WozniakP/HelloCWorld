#include <stdio.h>

// Funkcja do wyświetlania zawartości pliku w folderze "files"
void wyswietl_plik(const char *filename) {
    char filepath[200];
    FILE *fp;
    int ch;

    // Tworzymy pełną ścieżkę
    snprintf(filepath, sizeof(filepath), "files\\%s", filename);

    fp = fopen(filepath, "r");
    if (fp == NULL) {
        printf("Nie można otworzyć pliku %s\n", filepath);
        return;
    }

    printf("\nZawartość pliku %s:\n", filepath);

    // Wczytywanie i wyświetlanie całej zawartości
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }

    fclose(fp);
}

int main() {
    char nazwa[100];

    printf("Podaj nazwę pliku w folderze 'files': ");
    scanf("%s", nazwa);

    wyswietl_plik(nazwa);

    return 0;
}
