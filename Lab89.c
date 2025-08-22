#include <stdio.h>
#include <stdlib.h>

/*
    Program demonstruje wczytywanie zmiennych różnych typów z jednej linii:
    - int (liczba całkowita),
    - float (liczba zmiennoprzecinkowa),
    - double (liczba zmiennoprzecinkowa o większej precyzji),
    - string (łańcuch znaków).
    Program następnie zapisuje dane do pliku tekstowego i odczytuje je ponownie.
*/

int main() {
    int liczba;
    float f;
    double d;
    char tekst[50];
    FILE *file;

    // --- Wczytanie danych z jednej linii ---
    printf("Podaj dane w jednej linii (int float double string):\n");
    if (scanf("%d %f %lf %49s", &liczba, &f, &d, tekst) != 4) {
        printf("Blad wczytywania danych!\n");
        return 1;
    }

    // --- Zapis do pliku ---
    file = fopen("files/dane.txt", "w");
    if (!file) {
        perror("Blad otwarcia pliku do zapisu");
        return 1;
    }
    fprintf(file, "%d %.2f %.4lf %s\n", liczba, f, d, tekst);
    fclose(file);

    printf("Dane zostaly zapisane do pliku.\n");

    // --- Odczyt z pliku ---
    file = fopen("dane.txt", "r");
    if (!file) {
        perror("Blad otwarcia pliku do odczytu");
        return 1;
    }
    int liczba2;
    float f2;
    double d2;
    char tekst2[50];

    fscanf(file, "%d %f %lf %49s", &liczba2, &f2, &d2, tekst2);
    fclose(file);

    printf("\nDane odczytane z pliku:\n");
    printf("int: %d\n", liczba2);
    printf("float: %.2f\n", f2);
    printf("double: %.4lf\n", d2);
    printf("string: %s\n", tekst2);

    return 0;
}
