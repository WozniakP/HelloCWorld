#include <stdio.h>
#include <stdlib.h>
#include "student.h"

/*
    Funkcja wczytuje dane do struktury Student przez wskaźnik.
    Dzięki temu dane są zapisywane bezpośrednio w zaalokowanej pamięci.
*/

void printPtrStudent(struct Student *s) {
    printf("Imie: %s\n", s->name);
    printf("Wiek: %d\n", s->age);
    printf("Srednia ocen: %.2f\n", s->gpa);
}

void readStudent(struct Student *s) {
    printf("Podaj imie: ");
    scanf("%49s", s->name);   // wczytanie do tablicy w strukturze

    printf("Podaj wiek: ");
    scanf("%d", &s->age);

    printf("Podaj srednia ocen: ");
    scanf("%f", &s->gpa);
}

int main() {
    struct Student s1;        // zwykła struktura
    struct Student *ptr = &s1; // wskaźnik wskazuje na nią

    readStudent(ptr);         // pracujemy przez wskaźnik
    printf("\nDane wprowadzonego studenta:\n");
    printPtrStudent(ptr);

    return 0;
}