/*
    Program wczytuje liczbę zmiennoprzecinkowa od użytkownika.
    Następnie wykonuje różne operacje matematyczne z użyciem funkcji z math.h:
    - pierwiastek kwadratowy,
    - wartość bezwzględna,
    - e^x,
    - logarytm naturalny (jeśli x>0),
    - sinus i cosinus liczby.
*/

#include <stdio.h>
#include <math.h>

int main() {
    double x;

    printf("Podaj liczbe zmiennoprzecinkowa: ");
    scanf("%lf", &x);

    // Pierwiastek kwadratowy (tylko jeśli x >= 0)
    if(x >= 0)
        printf("Pierwiastek kwadratowy: %.4f\n", sqrt(x));
    else
        printf("Nie mozna obliczyc pierwiastka z liczby ujemnej.\n");

    // Wartość bezwzględna
    printf("Wartosc bezwzgledna: %.4f\n", fabs(x));

    // e^x
    printf("e podniesione do potegi x: %.4f\n", exp(x));

    // Logarytm naturalny
    if(x > 0)
        printf("Logarytm naturalny ln(x): %.4f\n", log(x));
    else
        printf("Nie mozna obliczyc ln(x) dla x <= 0.\n");

    // Sinus i cosinus
    printf("Sinus(x): %.4f\n", sin(x));
    printf("Cosinus(x): %.4f\n", cos(x));

    return 0;
}
