#include <stdio.h>
#include "header/student.h"

/*
    Plik student.c
    Zawiera implementację funkcji do obsługi struktury Student:
    - wypisywanie studenta,
    - zapis do pliku,
    - odczyt z pliku.
*/


// Zapis studenta do pliku (dopisywanie)
void saveStudentToFile(const char *filename, struct Student s) {
    FILE *file = fopen(filename, "a");
    if (!file) {
        perror("Blad otwarcia pliku do zapisu");
        return;
    }
    fprintf(file, "%s %d %.2f\n", s.name, s.age, s.gpa);
    fclose(file);
}

// Wczytanie wszystkich studentów z pliku i wyświetlenie
void loadStudentsFromFile(const char *filename) {
    FILE *file = fopen(filename, "r");
    if (!file) {
        perror("Blad otwarcia pliku do odczytu");
        return;
    }

    struct Student s;
    printf("\nLista studentow z pliku:\n");
    while (fscanf(file, "%49s %d %f", s.name, &s.age, &s.gpa) == 3) {
        printStudent(s);
    }
    fclose(file);
}

int main() {
    struct Student s;
    char filename[] = "files/students.txt";
    int choice;

    while (1) {
        printf("\n=== MENU ===\n");
        printf("1. Dodaj studenta\n");
        printf("2. Wyswietl wszystkich studentow\n");
        printf("3. Wyjscie\n");
        printf("Wybierz opcje: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Podaj imie: ");
                scanf("%49s", s.name);
                printf("Podaj wiek: ");
                scanf("%d", &s.age);
                printf("Podaj srednia ocen: ");
                scanf("%f", &s.gpa);
                saveStudentToFile(filename, s);
                break;

            case 2:
                loadStudentsFromFile(filename);
                break;

            case 3:
                printf("Koniec programu.\n");
                exit(0);

            default:
                printf("Niepoprawna opcja!\n");
        }
    }

    return 0;
}