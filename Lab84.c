#include <stdio.h>

int main() {
    FILE *fp;
    int n, number;

    // Wczytanie ilości liczb do zapisania
    printf("Ile liczb chcesz zapisać? ");
    scanf("%d", &n);

    // Otwarcie pliku w trybie do zapisu
    fp = fopen("files/dane.txt", "w");
    if (fp == NULL) {
        printf("Błąd podczas otwierania pliku!\n");
        return 1;
    }

    // Wczytywanie liczb i zapis do pliku po przecinku
    for (int i = 0; i < n; i++) {
        printf("Podaj liczbę %d: ", i + 1);
        scanf("%d", &number);

        if (i < n - 1)
            fprintf(fp, "%d,", number);  // przecinek po każdej oprócz ostatniej
        else
            fprintf(fp, "%d", number);   // ostatnia liczba bez przecinka
    }

    // Zamknięcie pliku
    fclose(fp);

    printf("Liczby zostały zapisane w pliku dane.txt\n");
    return 0;
}
