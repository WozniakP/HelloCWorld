#ifndef STUDENT_H
#define STUDENT_H

/*
    Plik nagłówkowy student.h
    Zawiera definicję struktury Student oraz prototypy funkcji do pracy z nią.
*/

struct Student {
    char name[50];
    int age;
    float gpa; // średnia ocen
};

// Funkcja do wypisania danych studenta
void printStudent(struct Student s);

#endif
