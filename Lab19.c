/*
    Program wczytuje liczbę całkowitą i wypisuje komunikat zależny
    od wartości liczby przy użyciu instrukcji switch-case.
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    int opcja;

    printf("Podaj liczbe calkowita: ");
    scanf("%d", &opcja);

    switch(opcja) {
        case 1:
            printf("Wybrales opcje 1\n");
            break;
        case 2:
            printf("Wybrales opcje 2\n");
            break;
        case 3:
            printf("Wybrales opcje 3\n");
            break;
        default:
            printf("Wybrales inna opcje\n");
    }

    return 0;
}
