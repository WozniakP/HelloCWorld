#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 3

// Funkcja rysuje planszę
void printBoard(char board[SIZE][SIZE]) {
    printf("\n");
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            printf(" %c ", board[i][j]);
            if (j < SIZE - 1) printf("|");
        }
        printf("\n");
        if (i < SIZE - 1) printf("---+---+---\n");
    }
    printf("\n");
}

// Sprawdza, czy ktoś wygrał
char checkWin(char board[SIZE][SIZE]) {
    // wiersze i kolumny
    for (int i = 0; i < SIZE; i++) {
        if (board[i][0] != ' ' && board[i][0]==board[i][1] && board[i][1]==board[i][2])
            return board[i][0];
        if (board[0][i] != ' ' && board[0][i]==board[1][i] && board[1][i]==board[2][i])
            return board[0][i];
    }
    // przekątne
    if (board[0][0] != ' ' && board[0][0]==board[1][1] && board[1][1]==board[2][2])
        return board[0][0];
    if (board[0][2] != ' ' && board[0][2]==board[1][1] && board[1][1]==board[2][0])
        return board[0][2];
    return ' '; // brak zwycięzcy
}

// Sprawdza, czy plansza pełna
int isFull(char board[SIZE][SIZE]) {
    for (int i = 0; i < SIZE; i++)
        for (int j = 0; j < SIZE; j++)
            if (board[i][j] == ' ')
                return 0;
    return 1;
}

// Ruch gracza
void playerMove(char board[SIZE][SIZE]) {
    int row, col;
    while (1) {
        printf("Twoj ruch (wiersz kolumna 1-3): ");
        if (scanf("%d %d", &row, &col) != 2) {
            while(getchar() != '\n'); // czyszczenie bufora
            printf("Bledne dane! Sprobuj ponownie.\n");
            continue;
        }
        if (row<1 || row>3 || col<1 || col>3) {
            printf("Pozycja poza plansza!\n");
            continue;
        }
        if (board[row-1][col-1] != ' ') {
            printf("Pole zajete!\n");
            continue;
        }
        board[row-1][col-1] = 'X';
        break;
    }
}

// Ruch losowego AI
void aiMove(char board[SIZE][SIZE]) {
    int row, col;
    srand(time(NULL));
    do {
        row = rand() % 3;
        col = rand() % 3;
    } while (board[row][col] != ' ');
    board[row][col] = 'O';
    printf("Komputer ruch: %d %d\n", row+1, col+1);
}

int main() {
    char board[SIZE][SIZE];
    for (int i=0;i<SIZE;i++)
        for (int j=0;j<SIZE;j++)
            board[i][j] = ' ';

    printf("KOLKO I KRZYZYK\nX - gracz\nO - komputer\n");

    while (1) {
        printBoard(board);
        playerMove(board);

        if (checkWin(board) == 'X') {
            printBoard(board);
            printf("Gracz wygrywa!\n");
            break;
        }
        if (isFull(board)) {
            printBoard(board);
            printf("Remis!\n");
            break;
        }

        aiMove(board);

        if (checkWin(board) == 'O') {
            printBoard(board);
            printf("Komputer wygrywa!\n");
            break;
        }
        if (isFull(board)) {
            printBoard(board);
            printf("Remis!\n");
            break;
        }
    }

    return 0;
}
