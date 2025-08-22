#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "teacher.h"

/*
    Funkcja wczytuje dane nauczyciela:
    - imię,
    - wiek,
    - liczbę przedmiotów,
    - nazwy przedmiotów (dynamiczna tablica wskaźników).
*/
void readTeacher(struct Teacher *t) {
    printf("Podaj imie nauczyciela: ");
    scanf("%49s", t->name);

    printf("Podaj wiek: ");
    scanf("%d", &t->age);

    printf("Podaj liczbe przedmiotow: ");
    scanf("%d", &t->subjectCount);

    // alokacja tablicy wskaźników
    t->subjects = malloc(t->subjectCount * sizeof(char *));
    if (t->subjects == NULL) {
        printf("Blad przydzielania pamieci!\n");
        exit(1);
    }

    // wczytanie każdego przedmiotu
    for (int i = 0; i < t->subjectCount; i++) {
        char buffer[100];
        printf("Podaj nazwe przedmiotu %d: ", i + 1);
        scanf("%99s", buffer);

        // przydzielenie pamięci na przedmiot i skopiowanie tekstu
        t->subjects[i] = malloc(strlen(buffer) + 1);
        if (t->subjects[i] == NULL) {
            printf("Blad przydzielania pamieci!\n");
            exit(1);
        }
        strcpy(t->subjects[i], buffer);
    }
}

/*
    Funkcja wypisuje dane nauczyciela i listę przedmiotów.
*/
void printTeacher(struct Teacher *t) {
    printf("\nDane nauczyciela:\n");
    printf("Imie: %s\n", t->name);
    printf("Wiek: %d\n", t->age);
    printf("Przedmioty:\n");

    for (int i = 0; i < t->subjectCount; i++) {
        printf(" - %s\n", t->subjects[i]);
    }
}

/*
    Funkcja zwalnia pamięć zaalokowaną dla nauczyciela.
*/
void freeTeacher(struct Teacher *t) {
    for (int i = 0; i < t->subjectCount; i++) {
        free(t->subjects[i]);  // zwalniamy każdy łańcuch
    }
    free(t->subjects);         // zwalniamy tablicę wskaźników
}
