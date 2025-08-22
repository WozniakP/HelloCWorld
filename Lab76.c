#include <stdio.h>
#include <stdlib.h>
#include "teacher.h"

/*
    Program główny:
    - tworzy nauczyciela dynamicznie (malloc),
    - wczytuje dane,
    - wypisuje je,
    - zwalnia pamięć.
*/
int main() {
    struct Teacher *t1 = malloc(sizeof(struct Teacher));
    if (t1 == NULL) {
        printf("Blad przydzielania pamieci!\n");
        return 1;
    }

    readTeacher(t1);
    printTeacher(t1);

    freeTeacher(t1);
    free(t1);  // zwalniamy strukturę

    return 0;
}
