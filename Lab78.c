#include <stdio.h>
#include <string.h>
#include "header/student.h"

/*
    Program wczytuje dane studentów do tablicy struktur.
    - Wykorzystuje dynamiczną alokację pamięci dla tablicy wskaźników.
    - Wypisuje dane studentów.
*/
int main() {
    // Deklaracja tablicy 3 studentów
    struct Student students[3];

    // Wczytywanie danych do tablicy
    for (int i = 0; i < 3; i++) {
        printf("Podaj imie studenta %d: ", i + 1);
        scanf("%49s", students[i].name);

        printf("Podaj wiek studenta %d: ", i + 1);
        scanf("%d", &students[i].age);

        printf("Podaj srednia ocen studenta %d: ", i + 1);
        scanf("%f", &students[i].gpa);
        printf("\n");
    }

    // Wypisanie danych studentów
    printf("=== Lista studentow ===\n");
    for (int i = 0; i < 3; i++) {
        printf("Student %d:\n", i + 1);
        printf(" Imie: %s\n", students[i].name);
        printf(" Wiek: %d\n", students[i].age);
        printf(" Srednia: %.2f\n", students[i].gpa);
    }

    return 0;
}
