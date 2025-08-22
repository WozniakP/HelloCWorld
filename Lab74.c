#include <stdio.h>
#include "header/student.h"

/*
    Funkcja wczytuje dane studenta od użytkownika
    przy użyciu scanf. Jest umieszczona w pliku main.c.
*/
struct Student readStudent() {
    struct Student s;

    printf("Podaj imie: ");
    scanf("%49s", s.name);  // wczytuje jedno słowo (bez spacji)

    printf("Podaj wiek: ");
    scanf("%d", &s.age);

    printf("Podaj srednia ocen: ");
    scanf("%f", &s.gpa);

    return s;
}

/*
    Funkcja main demonstruje działanie programu.
    Wczytuje dane studenta i wypisuje je za pomocą printStudent().
*/
int main() {
    struct Student s1;

    s1 = readStudent();   // wczytanie danych
    printf("\nDane wprowadzonego studenta:\n");
    printStudent(s1);

    return 0;
}