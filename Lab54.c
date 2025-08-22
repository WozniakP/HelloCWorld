#include <stdio.h>

/*
    Program wczytuje różne typy zmiennych od użytkownika
    i wyświetla, ile bajtów zajmuje każda z nich w pamięci
    używając operatora sizeof.
*/

int main() {
    int i;
    float f;
    double d;
    char c;

    // Wczytywanie wartości
    printf("Podaj liczbę całkowitą (int): ");
    scanf("%d", &i);

    printf("Podaj liczbę zmiennoprzecinkową (float): ");
    scanf("%f", &f);

    printf("Podaj liczbę zmiennoprzecinkową podwójnej precyzji (double): ");
    scanf("%lf", &d);

    printf("Podaj znak (char): ");
    scanf(" %c", &c);  // spacja przed %c ignoruje biały znak

    // Wyświetlanie rozmiarów
    printf("\nRozmiary zmiennych w pamięci:\n");
    printf("int: %zu bajtów\n", sizeof(i));
    printf("float: %zu bajtów\n", sizeof(f));
    printf("double: %zu bajtów\n", sizeof(d));
    printf("char: %zu bajtów\n", sizeof(c));

    return 0;
}
