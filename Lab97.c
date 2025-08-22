#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(NULL)); // inicjalizacja generatora losowego

    int kostka = rand() % 6 + 1; // losowanie od 1 do 6
    printf("Wyrzucono: %d\n", kostka);

    switch(kostka) {
        case 1: printf("Jeden!\n"); break;
        case 2: printf("Dwa!\n"); break;
        case 3: printf("Trzy!\n"); break;
        case 4: printf("Cztery!\n"); break;
        case 5: printf("Piec!\n"); break;
        case 6: printf("Szesc!\n"); break;
    }

    return 0;
}
