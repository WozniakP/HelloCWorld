/*
    Program w języku C demonstrujący:
    - działanie operatorów *, >= oraz operatora przecinka (,),
    - wyjaśnienie, czym jest wyrażenie,
    - zapisanie wyników do zmiennych i wyświetlenie ich na ekranie.

    Wyrażenie w C:
    Wyrażenie (ang. expression) to kombinacja zmiennych, stałych, operatorów i funkcji,
    która po ocenie daje wartość. Przykłady: a + b, 5 * 3, (x >= 10), (2, 5.6)
*/

#include <stdio.h>

int main() {
    int a, b, x = 3, y = 7;
    float c;

    // Mnożenie
    a = 2 * 10;  // wyrażenie: 2 * 10
    printf("Wynik mnozenia 2 * 10: %d\n", a);

    // Porównanie
    b = 2 >= 10;  // wyrażenie: 2 >= 10
    printf("Wynik porownania 2 >= 10: %d\n", b);

    // Operator przecinka
    c = (2, 5.6); // wyrażenie przecinka: zwraca ostatnią wartość, czyli 5.6
    printf("Wynik operatora przecinka (2, 5.6): %.2f\n", c);

    // Inny przykład operatora przecinka w wyrażeniu
    a = (x += 2, y *= 3); 
    // Najpierw x = x + 2, potem y = y * 3, a wartość całego wyrażenia to ostatnia operacja (y *= 3)
    printf("Przyklad operatora przecinka: x = %d, y = %d, wynik = %d\n", x, y, a);

    getchar();
    return 0;
}
