#include <stdio.h>
#include <stdlib.h>
#include "header/student.h"

/*
    Program obsługujący bazę studentów przy użyciu plików binarnych.
    Funkcjonalności:
    - Dodawanie nowego studenta (zapis binarny),
    - Wczytywanie wszystkich studentów (odczyt binarny),
    - Podgląd pliku binarnego w formie surowych bajtów.
*/

// Zapis studenta do pliku binarnego
void saveStudentToFile(const char *filename, struct Student s) {
    FILE *file = fopen(filename, "ab"); // append binary
    if (!file) {
        perror("Blad otwarcia pliku do zapisu");
        return;
    }
    fwrite(&s, sizeof(struct Student), 1, file);
    fclose(file);
}

// Wczytanie wszystkich studentów z pliku binarnego
void loadStudentsFromFile(const char *filename) {
    FILE *file = fopen(filename, "rb"); // read binary
    if (!file) {
        perror("Blad otwarcia pliku do odczytu");
        return;
    }

    struct Student s;
    printf("\nLista studentow z pliku:\n");
    while (fread(&s, sizeof(struct Student), 1, file) == 1) {
        printStudent(s);
    }
    fclose(file);
}

// 🔹 NOWA FUNKCJA – podgląd pliku binarnego (surowe bajty)
void showRawBinaryFile(const char *filename) {
    FILE *file = fopen(filename, "rb");
    if (!file) {
        perror("Blad otwarcia pliku binarnego");
        return;
    }

    printf("\nZawartosc pliku binarnego (hex):\n");

    unsigned char byte;
    int i = 0;
    while (fread(&byte, sizeof(unsigned char), 1, file) == 1) {
        printf("%02X ", byte);  // wypisanie bajtu w HEX
        i++;
        if (i % 16 == 0) printf("\n"); // nowa linia co 16 bajtow
    }
    printf("\n");

    fclose(file);
}

int main() {
    struct Student s;
    char filename[] = "files/students.bin";
    int choice;

    while (1) {
        printf("\n=== MENU ===\n");
        printf("1. Dodaj studenta\n");
        printf("2. Wyswietl wszystkich studentow\n");
        printf("3. Podglad pliku binarnego (HEX)\n");
        printf("4. Wyjscie\n");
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
                showRawBinaryFile(filename);
                break;

            case 4:
                printf("Koniec programu.\n");
                exit(0);

            default:
                printf("Niepoprawna opcja!\n");
        }
    }

    return 0;
}
