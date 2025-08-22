/*
    Program demonstruje funkcje z biblioteki string.h:
    - strlen()    -> zwraca długość łańcucha
    - strcpy()    -> kopiuje łańcuch źródłowy do docelowego
    - strcat()    -> łączy dwa łańcuchy
    - strcmp()    -> porównuje dwa łańcuchy
    Dodatkowo wczytuje dwa łańcuchy od użytkownika, kopiuje je i wyświetla wynik.
*/

#include <stdio.h>
#include <string.h>

int main() {
    char str1[50];
    char str2[50];
    char copy[50];

    // Wczytanie pierwszego łańcucha
    printf("Podaj pierwszy łańcuch: ");
    fgets(str1, sizeof(str1), stdin);
    size_t len = strlen(str1);
    if (len > 0 && str1[len - 1] == '\n') str1[len - 1] = '\0';

    // Wczytanie drugiego łańcucha
    printf("Podaj drugi łańcuch: ");
    fgets(str2, sizeof(str2), stdin);
    len = strlen(str2);
    if (len > 0 && str2[len - 1] == '\n') str2[len - 1] = '\0';

    // strcpy - kopiowanie pierwszego łańcucha do copy
    strcpy(copy, str1);
    printf("Skopiowany pierwszy łańcuch: %s\n", copy);

    // strcat - łączenie dwóch łańcuchów
    strcat(copy, " ");   // dodanie spacji
    strcat(copy, str2);
    printf("Po połączeniu: %s\n", copy);

    // strlen - długość wynikowego łańcucha
    printf("Długość połączonego łańcucha: %zu\n", strlen(copy));

    // strcmp - porównanie dwóch łańcuchów
    if (strcmp(str1, str2) == 0)
        printf("Łańcuchy są identyczne.\n");
    else
        printf("Łańcuchy są różne.\n");

    return 0;
}
