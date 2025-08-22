#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/*
    Program generuje n pseudolosowych liczb całkowitych w zakresie od 1 do 100.
    Użytkownik podaje ilość liczb do wygenerowania.
    Funkcja rand() generuje liczby pseudolosowe.
    srand(time(NULL)) ustawia ziarno losowości, żeby za każdym uruchomieniem były różne liczby.
*/

int main() {
    int n;
    printf("Ile losowych liczb chcesz wygenerować? ");
    scanf("%d", &n);

    // ustawienie ziarna losowości
    srand(time(NULL));

    printf("Wygenerowane liczby: ");
    for (int i = 0; i < n; i++) {
        int r = rand() % 100 + 1;  // liczby od 1 do 100
        printf("%d ", r);
    }
    printf("\n");

    return 0;
}
