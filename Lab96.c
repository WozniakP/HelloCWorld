#include <stdio.h>

double calculate(double a, double b, char op) {
    switch(op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/': 
            if(b != 0) return a / b;
            else {
                printf("Blad: dzielenie przez zero!\n");
                return 0;
            }
        default:
            printf("Nieznany operator!\n");
            return 0;
    }
}

int main() {
    double x, y;
    char op;

    printf("Podaj pierwsza liczbe: ");
    scanf("%lf", &x);
    printf("Podaj operator (+, -, *, /): ");
    scanf(" %c", &op);
    printf("Podaj druga liczbe: ");
    scanf("%lf", &y);

    double wynik = calculate(x, y, op);
    printf("Wynik: %.2f\n", wynik);

    return 0;
}
