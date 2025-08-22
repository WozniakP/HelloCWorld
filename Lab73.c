#include <stdio.h>
#include <string.h>
//dodanie nagłówka z definicją struktury Student i deklaracją funkcji printStudent
#include "header/student.h"

/*
    Plik main.c
    Program tworzy strukturę Student, wypełnia dane i wypisuje je przy pomocy funkcji z student.c.
*/

int main() {
    struct Student s1;

    strcpy(s1.name, "Anna Nowak");
    s1.age = 21;
    s1.gpa = 4.5;

    printStudent(s1);

    return 0;
}
