#include <stdio.h>

// Struktura Author przechowuje dane autora
struct Author {
    char name[50];
    int birthYear;
};

// Struktura Book ma pole typu Author
struct Book {
    char title[50];
    int pages;
    struct Author author;  // Zagnieżdżona struktura
};

int main() {
    // Tablica książek
    struct Book library[2] = {
        {"C Programming", 350, {"Brian Kernighan", 1942}},
        {"Clean Code", 464, {"Robert Martin", 1952}}
    };

    // Wyświetlanie wszystkich książek
    printf("Lista książek:\n");
    for (int i = 0; i < 2; i++) {
        printf("\nKsiążka %d:\n", i + 1);
        printf("  Tytuł: %s\n", library[i].title);
        printf("  Liczba stron: %d\n", library[i].pages);
        printf("  Autor: %s, rok urodzenia: %d\n", 
               library[i].author.name, library[i].author.birthYear);
    }

    return 0;
}
