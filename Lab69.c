#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/*
    Program demonstruje łączenie dwóch łańcuchów znaków dynamicznie przy użyciu wskaźników.
    Wykorzystuje:
    - malloc do przydzielenia początkowej pamięci dla pierwszego łańcucha,
    - realloc do powiększenia pamięci tak, aby pomieścić oba łańcuchy,
    - strcpy i strcat do kopiowania i łączenia znaków.
*/

int main() {
    char *str1 = NULL;
    char *str2 = " World!";

    // Dynamiczne przydzielenie pamięci dla pierwszego łańcucha
    str1 = (char *)malloc(6 * sizeof(char)); // "Hello" + '\0'
    if (str1 == NULL) {
        printf("Blad alokacji pamieci\n");
        return 1;
    }

    strcpy(str1, "Hello"); // kopiowanie pierwszego łańcucha

    // Rozszerzenie pamięci przy użyciu realloc, aby zmieścić drugi łańcuch
    str1 = (char *)realloc(str1, (strlen(str1) + strlen(str2) + 1) * sizeof(char));
    if (str1 == NULL) {
        printf("Blad realokacji pamieci\n");
        return 1;
    }

    strcat(str1, str2); // łączenie łańcuchów

    printf("Polaczony lancuch: %s\n", str1);

    free(str1); // zwolnienie pamięci
    return 0;
}
