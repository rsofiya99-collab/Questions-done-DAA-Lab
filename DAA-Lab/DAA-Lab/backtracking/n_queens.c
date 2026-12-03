#include <stdio.h>

#define N 4

int board[N][N];

int safe(int row, int column) {
    for (int i = 0; i < row; i++)
        if (board[i][column]) return 0;
    for (int i = row - 1, j = column - 1; i >= 0 && j >= 0; i--, j--)
        if (board[i][j]) return 0;
    for (int i = row - 1, j = column + 1; i >= 0 && j < N; i--, j++)
        if (board[i][j]) return 0;
    return 1;
}

int solve(int row) {
    if (row == N) return 1;
    for (int column = 0; column < N; column++) {
        if (safe(row, column)) {
            board[row][column] = 1;
            if (solve(row + 1)) return 1;
            board[row][column] = 0;
        }
    }
    return 0;
}

int main(void) {
    if (solve(0)) {
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) printf("%d ", board[i][j]);
            printf("\n");
        }
    }
    return 0;
}
