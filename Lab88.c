#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    char nazwa[100];
    int n;

    printf("Podaj nazwę pliku do zapisu w folderze 'files': ");
    scanf("%s", nazwa);

    printf("Podaj ile liczb losowych zapisać: ");
    scanf("%d", &n);

    // Tworzenie pełnej ścieżki do pliku
    char filepath[200];
    snprintf(filepath, sizeof(filepath), "files\\%s", nazwa);

    // Zapis losowych liczb
    FILE *fp = fopen(filepath, "w");
    if (fp == NULL) {
        printf("Nie można otworzyć pliku do zapisu.\n");
        return 1;
    }

    srand(time(NULL)); // inicjalizacja generatora losowego

    printf("Zapisane liczby: ");
    for (int i = 0; i < n; i++) {
        int liczba = rand() % 100; // losowa liczba 0-99
        fprintf(fp, "%d ", liczba);
        printf("%d ", liczba);
    }
    printf("\n");

    fclose(fp);

    // Otwieranie pliku do odczytu i liczenie sumy
    fp = fopen(filepath, "r");
    if (fp == NULL) {
        printf("Nie można otworzyć pliku do odczytu.\n");
        return 1;
    }

    int suma = 0, liczba;
    while (fscanf(fp, "%d", &liczba) == 1) {
        suma += liczba;
    }

    fclose(fp);

    printf("Suma liczb w pliku: %d\n", suma);

    return 0;
}
