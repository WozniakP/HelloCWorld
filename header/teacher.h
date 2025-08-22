#ifndef TEACHER_H
#define TEACHER_H

struct Teacher {
    char name[50];       // imię nauczyciela
    int age;             // wiek
    int subjectCount;    // liczba przedmiotów
    char **subjects;     // wskaźnik na tablicę łańcuchów (tablica przedmiotów)
};

// Funkcje obsługujące strukturę Teacher
void readTeacher(struct Teacher *t);
void printTeacher(struct Teacher *t);
void freeTeacher(struct Teacher *t);

#endif
