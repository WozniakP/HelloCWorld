/*
    Program wczytuje liczbę całkowita i kod operacji od użytkownika.
    Funkcja 'wykonajMath' wykonuje operacje:
    1 - wartosc bezwzgledna, 2 - log10, 3 - potega trzeciego stopnia, 4 - pierwiastek kwadratowy
    Dodano rzutowanie typu tam, gdzie jest potrzebne.
*/

#include <stdio.h>
#include <math.h>

float wykonajMath(int number, int method) {
    switch(method) {
        case 1: 
            return (float)fabs((double)number);   // rzutowanie int -> double -> float
        case 2: 
            return (float)log10((double)number); // rzutowanie int -> double -> float
        case 3: 
            return (float)pow((double)number, 3.0); // potega 3
        case 4: 
            return (float)sqrt((double)number);   // pierwiastek kwadratowy
        default: 
            return 0.0f;
    }
}

int main() {
    int n, method;
    printf("Podaj liczbe calkowita: ");
    scanf("%d", &n);
    printf("Wybierz metode (1-fabs, 2-log10, 3-potega3, 4-sqrt): ");
    scanf("%d", &method);
    printf("Wynik: %.2f\n", wykonajMath(n, method));
    return 0;
}
