#include <stdio.h>

int main() {
    FILE *fp;
    int n;

    printf("Podaj ile wyrazów ciągu Fibonacciego chcesz zapisać: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Liczba wyrazów musi być dodatnia!\n");
        return 1;
    }

    // Otwarcie pliku do zapisu
    fp = fopen("files/fibonacci.txt", "w");
    if (fp == NULL) {
        printf("Błąd podczas otwierania pliku!\n");
        return 1;
    }

    long long a = 0, b = 1, temp;

    for (int i = 0; i < n; i++) {
        if (i == n - 1)
            fprintf(fp, "%lld", a);  // ostatnia liczba bez przecinka
        else
            fprintf(fp, "%lld,", a);

        temp = a + b;
        a = b;
        b = temp;
    }

    fclose(fp);
    printf("Ciąg Fibonacciego zapisany w pliku fibonacci.txt\n");
    return 0;
}
