/*
    Program demonstruje błąd związany z używaniem wskaźnika,
    który nie został poprawnie zainicjalizowany lub przydzielony.
    Próba zapisu wartości do wskaźnika, który nie wskazuje na
    poprawną lokalizację w pamięci, prowadzi do undefined behavior.
*/
#include <stdio.h>
#include <stdlib.h>

int main() {
    int *ptr;  // wskaźnik na int, ale nie przydzielono pamięci
    *ptr = 10; // BŁĄD! Próba zapisania wartości do nieprzydzielonej pamięci

    printf("Wartość: %d\n", *ptr);

    // free(ptr); // tutaj też byłoby źle, bo pamięci nie przydzielono

    return 0;
}
