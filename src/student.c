#include <stdio.h>
#include "../header/student.h"

/*
    Plik student.c
    Implementacja funkcji obsługujących strukturę Student.
*/

void printStudent(struct Student s) {
    printf("Imie: %s\n", s.name);
    printf("Wiek: %d\n", s.age);
    printf("Srednia ocen: %.2f\n", s.gpa);
}
