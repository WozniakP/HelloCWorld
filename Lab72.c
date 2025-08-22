#include <stdio.h>
#include <string.h>

/*
    Program demonstruje użycie struktur w języku C.
    - Struktura pozwala grupować różne typy danych w jednym obiekcie.
    - Przykładowa struktura Person zawiera imię, wiek i wzrost.
*/

struct Person {
    char name[50];   // imię
    int age;         // wiek
    float height;    // wzrost w metrach
};

int main() {
    // Tworzenie zmiennej typu struct Person
    struct Person p1;

    // Przypisanie wartości do pól struktury
    strcpy(p1.name, "Jan Kowalski");
    p1.age = 30;
    p1.height = 1.78;

    // Wypisanie danych
    printf("Imie: %s\n", p1.name);
    printf("Wiek: %d\n", p1.age);
    printf("Wzrost: %.2f m\n", p1.height);

    return 0;
}
