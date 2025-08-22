/*
    Program w języku C, którego celem jest:
    - pobranie temperatury w stopniach Celsjusza od użytkownika,
    - obliczenie równowartości w stopniach Fahrenheita,
    - wyświetlenie komunikatu z podaną i przeliczona temperaturą.
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    int temperaturaC;
    float temperaturaF;

    // Pobranie temperatury w stopniach Celsjusza
    printf("Podaj temperaturę w stopniach Celsjusza: ");
    scanf("%d", &temperaturaC);

    // Obliczenie temperatury w Fahrenheita
    temperaturaF = temperaturaC * 9.0 / 5.0 + 32;

    // Wyświetlenie komunikatu
    printf("Podana temperatura to %d°C, co odpowiada %.1f°F.\n", temperaturaC, temperaturaF);

    return 0;
}
