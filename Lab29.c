/*
    Program wczytuje trzy liczby całkowite od użytkownika.
    Funkcja 'najwieksza' zwraca największa spośród podanych liczb.
    Wynik jest wyświetlany w main.
*/

#include <stdio.h>

int najwieksza(int a, int b, int c) {
    int max = a;
    if(b > max) max = b;
    if(c > max) max = c;
    return max;
}

int main() {
    int x, y, z;
    printf("Podaj trzy liczby calkowite: ");
    scanf("%d %d %d", &x, &y, &z);
    printf("Najwieksza liczba to: %d\n", najwieksza(x, y, z));
    return 0;
}
