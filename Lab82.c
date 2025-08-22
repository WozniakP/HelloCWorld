#include <stdio.h>

int main() {
    FILE *fp;        // wskaźnik do pliku
    int number;

    // Wczytanie liczby całkowitej z konsoli
    printf("Podaj liczbę całkowitą: ");
    scanf("%d", &number);

    // Otwarcie pliku w trybie do zapisu ("w")
    fp = fopen("files/dane.txt", "w");
    if (fp == NULL) {
        printf("Błąd podczas otwierania pliku!\n");
        return 1;
    }

    // Zapis liczby do pliku
    fprintf(fp, "%d\n", number);

    // Zamknięcie pliku
    fclose(fp);

    printf("Liczba została zapisana do pliku dane.txt\n");
    return 0;
}
