/*
    Program rysuje w konsoli kwadrat o wysokości podanej przez użytkownika.
    Wykorzystuje zagnieżdżoną pętlę for do rysowania wierszy i kolumn.
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    int wysokosc, i, j;

    printf("Podaj wysokosc kwadratu: ");
    scanf("%d", &wysokosc);

    for(i = 0; i < wysokosc; i++) {          // pętla wierszy
        for(j = 0; j < wysokosc; j++) {      // pętla kolumn
            printf("* ");
        }
        printf("\n");  // nowy wiersz po każdej linii gwiazdek
    }

    return 0;
}
