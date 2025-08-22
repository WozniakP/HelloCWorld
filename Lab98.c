#include <stdio.h>
#include <time.h>

#ifdef _WIN32
    #include <windows.h> // Sleep(ms)
    #define SLEEP_MS(ms) Sleep(ms)
#else
    #include <unistd.h>  // sleep(s)
    #define SLEEP_MS(ms) usleep((ms) * 1000) // microseconds
#endif

int main() {
    // Wyświetlenie bieżącego czasu
    time_t teraz = time(NULL);
    printf("Biezacy czas: %s", ctime(&teraz));

    // Pomiar czasu działania programu
    clock_t start = clock();
    printf("Symulacja dzialania programu (3 sekundy)...\n");
    SLEEP_MS(3000); // 3000 ms = 3 sekundy
    clock_t koniec = clock();

    double czas = (double)(koniec - start) / CLOCKS_PER_SEC;
    printf("Program dzialal przez %.2f sekund\n", czas);

    return 0;
}
