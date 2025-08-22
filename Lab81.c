#include <stdio.h>

// Tworzymy strukturę i nadajemy jej alias 'Student' za pomocą typedef
typedef struct {
    char name[50];
    int age;
    float grade;
} Student;

int main() {
    // Teraz możemy używać 'Student' bez pisania 'struct'
    Student s1 = {"Anna Nowak", 20, 4.0};
    Student s2 = {"Piotr Wiśniewski", 22, 3.5};

    // Wyświetlanie danych
    printf("Student 1: %s, wiek: %d, średnia: %.2f\n", s1.name, s1.age, s1.grade);
    printf("Student 2: %s, wiek: %d, średnia: %.2f\n", s2.name, s2.age, s2.grade);

    return 0;
}
