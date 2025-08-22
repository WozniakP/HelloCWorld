/*
    Program wczytuje liczby całkowite od użytkownika aż do podania zera.
    Następnie oblicza i wyświetla średnią arytmetyczną wszystkich wprowadzonych liczb
    z pominięciem zera.
*/

#include <stdio.h>
#include <stdlib.h>


int main() {
    int liczba;
    int suma = 0;
    int ilosc = 0;
    
    printf("Podawaj liczby calkowite (0 konczy program):\n");
    
    while (1) {
        scanf("%d", &liczba);
        
        if (liczba == 0) {
            break; // zakończenie wczytywania
        }
        
        suma += liczba;
        ilosc++;
    }
    
    if (ilosc > 0) {
        printf("Srednia arytmetyczna podanych liczb: %.2f\n", (float)suma / ilosc);
    } else {
        printf("Nie podano zadnej liczby.\n");
    }
    
    return 0;
}
