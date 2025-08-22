/*
    Program demonstruje użycie wskaźnika do struktury w języku C.
    Zawiera:
    - definicję struktury Teacher (w pliku nagłówkowym "teacher.h"),
    - dynamiczne przydzielanie pamięci za pomocą malloc,
    - odwoływanie się do pól struktury przez operator "->",
    - wczytywanie danych od użytkownika do pól struktury,
    - wypisywanie zawartości struktury,
    - zwalnianie pamięci za pomocą free.
    
    Kluczowy element: operator "->" umożliwia dostęp do pól struktury
    poprzez wskaźnik (zamiast operatora ".").
*/

#include <stdio.h>
#include <stdlib.h>
#include "header/teacher.h"

int main() {
    // wskaźnik na strukturę
    struct Teacher *t1;

    // przydzielamy pamięć na jednego nauczyciela
    t1 = malloc(sizeof(struct Teacher));
    if (t1 == NULL) {
        printf("Blad alokacji pamieci!\n");
        return 1;
    }

    // wczytywanie danych do struktury przez wskaźnik
    printf("Podaj imie nauczyciela: ");
    scanf("%49s", t1->name);

    printf("Podaj wiek nauczyciela: ");
    scanf("%d", &t1->age);

    // wypisanie danych
    printf("\nDane nauczyciela:\n");
    printf("Imie: %s\n", t1->name);
    printf("Wiek: %d\n", t1->age);

    // zwalnianie pamięci
    free(t1);

    return 0;
}
