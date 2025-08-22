/*
    Program odwraca elementy tablicy jednowymiarowej.
*/

#include <stdio.h>

// Deklaracja funkcji
void reverseArray(int arr[], int length);

int main() {
    int numbers[] = {1, 2, 3, 4, 5};
    int n = 5;

    printf("Oryginalna tablica: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");

    reverseArray(numbers, n);

    printf("Odwrócona tablica: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");

    return 0;
}

// Definicja funkcji po main
void reverseArray(int arr[], int length) {
    for (int i = 0; i < length / 2; i++) {
        int temp = arr[i];
        arr[i] = arr[length - 1 - i];
        arr[length - 1 - i] = temp;
    }
}
