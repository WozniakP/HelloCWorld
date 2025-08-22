#include <stdio.h>

/*
    Program demonstruje użycie unii (union) w języku C.
    - Union pozwala na przechowywanie różnych typów danych w tej samej
      lokalizacji pamięci.
    - Możemy odczytywać te same bity jako różne typy, np. int i float.
*/

union Converter {
    int i;
    float f;
    char bytes[4]; // tablica bajtów do obserwacji pamięci
};

int main() {
    union Converter c;

    c.i = 1065353216; // zapis liczby całkowitej
    printf("Jako int: %d\n", c.i);
    printf("Jako float: %f\n", c.f); // odczyt tych samych bitów jako float

    // Wyświetlenie poszczególnych bajtów
    printf("Bajty w pamięci: ");
    for (int j = 0; j < 4; j++) {
        printf("%02X ", (unsigned char)c.bytes[j]);
    }
    printf("\n");

    return 0;
}
