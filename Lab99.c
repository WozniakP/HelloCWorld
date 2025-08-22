#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

// ================= Pomocnicze =================

// usuwa znak '\n'
void trimNewline(char *s) {
    s[strcspn(s, "\n")] = '\0';
}

// zamienia na małe litery
void toLowerStr(char *s) {
    for (int i = 0; s[i]; i++) {
        s[i] = tolower((unsigned char)s[i]);
    }
}

// sprawdza, czy string pusty
int isEmpty(const char *s) {
    return s[0] == '\0';
}

// ================= Liczba całkowita =================
int isInt(const char *s) {
    int i = 0;
    if (s[0] == '-' || s[0] == '+') i++;
    if (s[i] == '\0') return 0;
    for (; s[i]; i++) {
        if (!isdigit((unsigned char)s[i])) return 0;
    }
    return 1;
}

int readInt(const char *prompt) {
    char buf[100];
    while (1) {
        printf("%s", prompt);
        if (!fgets(buf, sizeof(buf), stdin)) {
            clearerr(stdin);
            continue;
        }
        trimNewline(buf);
        if (isEmpty(buf)) {
            printf("Nic nie wpisano!\n");
            continue;
        }
        if (!isInt(buf)) {
            printf("To nie jest liczba calkowita!\n");
            continue;
        }
        return atoi(buf);
    }
}

// ================= Float =================
int isFloat(const char *s) {
    int i = 0, hasDot = 0;
    if (s[0] == '-' || s[0] == '+') i++;
    if (s[i] == '\0') return 0;
    for (; s[i]; i++) {
        if (s[i] == '.') {
            if (hasDot) return 0;
            hasDot = 1;
        } else if (!isdigit((unsigned char)s[i])) {
            return 0;
        }
    }
    return 1;
}

float readFloat(const char *prompt) {
    char buf[100];
    while (1) {
        printf("%s", prompt);
        if (!fgets(buf, sizeof(buf), stdin)) {
            clearerr(stdin);
            continue;
        }
        trimNewline(buf);
        if (isEmpty(buf)) {
            printf("Nic nie wpisano!\n");
            continue;
        }
        if (!isFloat(buf)) {
            printf("To nie jest liczba zmiennoprzecinkowa!\n");
            continue;
        }
        return atof(buf);
    }
}

// ================= String =================
void readLine(char *buf, int size, const char *prompt) {
    printf("%s", prompt);
    if (fgets(buf, size, stdin)) {
        trimNewline(buf);
    }
}

// ================= Tak/Nie =================
int askYesNo(const char *prompt) {
    char buf[20];
    while (1) {
        printf("%s (tak/nie): ", prompt);
        if (!fgets(buf, sizeof(buf), stdin)) {
            clearerr(stdin);
            continue;
        }
        trimNewline(buf);
        toLowerStr(buf);

        if (strcmp(buf, "tak") == 0) return 1;
        if (strcmp(buf, "nie") == 0) return 0;

        printf("Niepoprawna odpowiedz, wpisz 'tak' lub 'nie'.\n");
    }
}

// ================= Main Menu =================
int main() {
    int opcja;
    char tekst[100];

    do {
        printf("\n===== MENU =====\n");
        printf("1. Wczytaj liczbe calkowita\n");
        printf("2. Wczytaj liczbe zmiennoprzecinkowa\n");
        printf("3. Wczytaj napis\n");
        printf("4. Pytanie tak/nie\n");
        printf("5. Wyjscie\n");
        printf("================\n");

        opcja = readInt("Wybierz opcje: ");

        switch (opcja) {
            case 1: {
                int liczba = readInt("Podaj liczbe calkowita: ");
                printf("Wczytano: %d\n", liczba);
                break;
            }
            case 2: {
                float liczba = readFloat("Podaj liczbe zmiennoprzecinkowa: ");
                printf("Wczytano: %.2f\n", liczba);
                break;
            }
            case 3: {
                readLine(tekst, sizeof(tekst), "Podaj napis: ");
                if (isEmpty(tekst)) {
                    printf("Napis pusty!\n");
                } else {
                    printf("Wczytano: %s\n", tekst);
                }
                break;
            }
            case 4: {
                if (askYesNo("Czy chcesz kontynuowac")) {
                    printf("Wybrano TAK.\n");
                } else {
                    printf("Wybrano NIE.\n");
                }
                break;
            }
            case 5:
                printf("Koniec programu.\n");
                break;
            default:
                printf("Niepoprawna opcja.\n");
        }
    } while (opcja != 5);

    return 0;
}
