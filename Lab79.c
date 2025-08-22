#include <stdio.h>
#include <string.h>
#include "header/student.h"

int main() {
    // Tablica struktur
    struct Student group[3] = {
        {"Anna", 20, 4.0},
        {"Piotr", 22, 3.5},
        {"Ola", 21, 5.0}
    };

    // Wyświetlanie danych studentów
    printf("Lista studentów:\n");
    for (int i = 0; i < 3; i++) {
        printf("Student %d: %s, Wiek: %d, Średnia: %.2f\n", 
               i + 1, group[i].name, group[i].age, group[i].gpa);
    }

    return 0;
}