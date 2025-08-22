#include <stdio.h>

#define MAX 50  // maksymalny rozmiar tablicy

/*
    Program wczytuje do tablicy maksymalnie MAX wartości całkowitych
    podanych przez użytkownika i następnie je wyświetla.
*/

int main() {
    int n;
    int tab[MAX];

    printf("Ile liczb chcesz wczytać (max %d)? ", MAX);
    scanf("%d", &n);

    if (n > MAX) {
        printf("Liczba elementów nie może być większa niż %d!\n", MAX);
        return 1;
    }

    // Wczytywanie wartości do tablicy
    for (int i = 0; i < n; i++) {
        printf("Podaj element %d: ", i + 1);
        scanf("%d", &tab[i]);
    }

    // Wyświetlanie tablicy
    printf("Wczytane liczby: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", tab[i]);
    }
    printf("\n");

    return 0;
}
