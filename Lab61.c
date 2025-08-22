#include <stdio.h>

// Funkcja dzieląca każdą wartość tablicy przez 2 za pomocą przesunięcia bitowego
void divideArrayByTwo(int *arr, int length) {
    if (arr == NULL) return;

    for (int i = 0; i < length; i++) {
        arr[i] = arr[i] >> 1;  // dzielenie przez 2
        printf("arr[%d] = %d\n", i, arr[i]);
    }
}

int main() {
    int tablica[] = {8, 16, 32, 64, 128};
    int dlugosc = sizeof(tablica) / sizeof(tablica[0]);

    divideArrayByTwo(tablica, dlugosc);

    return 0;
}
