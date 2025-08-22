/*
    Program demonstruje operacje na wskaźniku pliku w języku C:
    - fseek()  – ustawianie pozycji wskaźnika pliku względem początku, 
                 bieżącej pozycji lub końca pliku,
    - ftell()  – sprawdzanie aktualnej pozycji wskaźnika w pliku,
    - rewind() – szybkie cofnięcie wskaźnika na początek pliku.

    W programie otwierany jest plik tekstowy "dane.txt".
    Wskaźnik pliku jest przesuwany o kilka bajtów, odczytywany jest znak,
    a następnie pozycja wskaźnika jest wyświetlana. 
    Na końcu użyto rewind(), aby cofnąć wskaźnik na początek pliku.
*/

#include <stdio.h>

int main() {
    FILE *file = fopen("dane.txt", "r");
    if (!file) {
        perror("Blad otwarcia pliku");
        return 1;
    }

    fseek(file, 3, SEEK_SET);           // przesunięcie o 3 bajty od początku
    printf("Pozycja: %ld\n", ftell(file));

    char c = fgetc(file);               // odczytaj znak z tej pozycji
    printf("Znak: %c\n", c);

    rewind(file);                       // cofnięcie na początek
    printf("Po rewind: %ld\n", ftell(file));

    fclose(file);
    return 0;
}
