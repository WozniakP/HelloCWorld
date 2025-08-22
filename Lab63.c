/*
    Program demonstruje zwracanie wielu wartości z funkcji
    przy użyciu wskaźników. Funkcja 'oblicz' przyjmuje dwie liczby
    i zwraca przez wskaźniki ich sumę, różnicę i iloczyn.
*/

#include <stdio.h>

// Funkcja zwracająca kilka wartości przez wskaźniki
void oblicz(int x, int y, int *suma, int *roznica, int *iloczyn) {
    *suma = x + y;
    *roznica = x - y;
    *iloczyn = x * y;
}

int main() {
    int a, b;
    int s, r, i;

    printf("Podaj pierwsza liczbe calkowita: ");
    scanf("%d", &a);
    printf("Podaj druga liczbe calkowita: ");
    scanf("%d", &b);

    // Wywołanie funkcji z przekazaniem adresów zmiennych
    oblicz(a, b, &s, &r, &i);

    printf("Suma: %d\n", s);
    printf("Roznica: %d\n", r);
    printf("Iloczyn: %d\n", i);

    return 0;
}
