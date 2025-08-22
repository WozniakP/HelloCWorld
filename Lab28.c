/*
    Program wczytuje liczbę całkowita od użytkownika.
    Następnie rzutuje ja na typ char i wypisuje znak odpowiadajacy
    kodowi ASCII tej liczby. Program pokazuje jak liczby całkowite
    moga być interpretowane jako znaki.
*/

#include <stdio.h>

int main() {
    int liczba;
    char znak;

    printf("Podaj liczbe calkowita (0-127): ");
    scanf("%d", &liczba);

    // Rzutowanie int na char
    znak = (char)liczba;

    printf("Liczba %d jako znak ASCII: %c\n", liczba, znak);

    return 0;
}
