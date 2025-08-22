/*
    Program demonstruje różnice między malloc a calloc w języku C.
    Zawiera funkcje:
    - malloc - przydziela pamięć, ale nie inicjalizuje jej,
    - calloc - przydziela pamięć i inicjalizuje ją zerami.
    Program pokazuje także:
    - jak używać malloc i calloc do dynamicznego przydzielania pamięci,
    - różnice w inicjalizacji pamięci.
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    printf("Podaj liczbe elementow tablicy: ");
    scanf("%d", &n);

    // malloc - pamięć nie jest inicjalizowana (podaj wiekszą liczbę, żeby zobaczyć różnicę)
    int *tabMalloc = (int *)malloc(n * sizeof(int));
    if (!tabMalloc) {
        printf("Blad alokacji pamieci malloc!\n");
        return 1;
    }

    // calloc - pamięć jest inicjalizowana zerami
    int *tabCalloc = (int *)calloc(n, sizeof(int));
    if (!tabCalloc) {
        printf("Blad alokacji pamieci calloc!\n");
        free(tabMalloc);
        return 1;
    }

    printf("\nTablica zaalokowana malloc (nieinicjalizowana):\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", tabMalloc[i]);  // mogą być śmieciowe wartości
    }

    printf("\n\nTablica zaalokowana calloc (inicjalizowana zerami):\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", tabCalloc[i]);  // wszystkie elementy są 0
    }

    // Zwolnienie pamięci
    free(tabMalloc);
    free(tabCalloc);

    return 0;
}
