#include <stdio.h>
#include <string.h>

int main() {
    FILE *fp;
    char tekst[100];

    // Otwarcie pliku w trybie dopisywania ("a")
    fp = fopen("files/tekst.txt", "a");
    if (fp == NULL) {
        printf("Błąd podczas otwierania pliku!\n");
        return 1;
    }

    printf("Podaj tekst do dopisania do pliku: ");
    fgets(tekst, sizeof(tekst), stdin);

    // Usunięcie znaku nowej linii z fgets
    size_t len = strlen(tekst);
    if (len > 0 && tekst[len - 1] == '\n') {
        tekst[len - 1] = '\0';
    }

    // Dopisanie tekstu do pliku wraz z nową linią
    fprintf(fp, "%s\n", tekst);

    fclose(fp);

    printf("Tekst został dopisany do pliku tekst.txt\n");
    return 0;
}
