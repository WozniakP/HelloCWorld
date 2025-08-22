/*
    Program wczytuje liczby całkowite od użytkownika aż do podania zera.
    Pomiędzy nimi pętla używa 'continue', aby pominąć liczby ujemne.
    Jeśli użytkownik od razu poda zero, program zakończy się użyciem 'return'.
    Następnie oblicza średnią arytmetyczną wprowadzonych dodatnich liczb.
*/

#include <stdio.h>
#include <stdlib.h>


int main() {
    int liczba;
    int suma = 0;
    int ilosc = 0;

    printf("Podawaj liczby calkowite (0 konczy program, liczby ujemne sa pomijane):\n");

    do {
        scanf("%d", &liczba);

        if (liczba == 0) {
            if (ilosc == 0) {
                printf("Nie podano zadnej dodatniej liczby. Koniec programu.\n");
                return 0;  // natychmiastowe zakończenie programu
            }
            break;  // zakończenie pętli, jeśli były liczby dodatnie
        }

        if (liczba < 0) {
            continue;  // pomijamy liczby ujemne
        }

        suma += liczba;
        ilosc++;

    } while (1);

    printf("Srednia arytmetyczna dodatnich liczb: %.2f\n", (float)suma / ilosc);

    return 0;  // zakończenie programu
}
