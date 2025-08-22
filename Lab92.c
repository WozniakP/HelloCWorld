#include <stdio.h>
#include <stdlib.h>
#include <sys/stat.h>   // mkdir
#include <string.h>     // strlen, strcpy

int main() {
    int choice;
    char folderName[100];
    char newName[100];

    while (1) {
        printf("\n=== MENU FOLDEROW ===\n");
        printf("1. Utworz folder\n");
        printf("2. Usun folder\n");
        printf("3. Zmien nazwe folderu\n");
        printf("4. Wyjscie\n");
        printf("Wybierz opcje: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Podaj nazwe folderu do utworzenia: ");
                scanf("%s", folderName);
                if (mkdir(folderName, 0777) == 0) {
                    printf("Folder '%s' zostal utworzony.\n", folderName);
                } else {
                    perror("Blad tworzenia folderu");
                }
                break;

            case 2:
                printf("Podaj nazwe folderu do usuniecia: ");
                scanf("%s", folderName);
                if (rmdir(folderName) == 0) {
                    printf("Folder '%s' zostal usuniety.\n", folderName);
                } else {
                    perror("Blad usuwania folderu");
                }
                break;

            case 3:
                printf("Podaj aktualna nazwe folderu: ");
                scanf("%s", folderName);
                printf("Podaj nowa nazwe folderu: ");
                scanf("%s", newName);
                if (rename(folderName, newName) == 0) {
                    printf("Folder '%s' zostal przemianowany na '%s'.\n", folderName, newName);
                } else {
                    perror("Blad zmiany nazwy folderu");
                }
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
