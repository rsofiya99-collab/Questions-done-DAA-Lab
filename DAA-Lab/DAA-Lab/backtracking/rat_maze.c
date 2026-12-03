#include <stdio.h>

#define N 4
int maze[N][N] = {{1, 0, 0, 0}, {1, 1, 0, 1}, {0, 1, 0, 0}, {1, 1, 1, 1}};
int path[N][N];

int solve(int row, int column) {
    if (row == N - 1 && column == N - 1) {
        path[row][column] = 1;
        return 1;
    }
    if (row >= N || column >= N || !maze[row][column]) return 0;
    path[row][column] = 1;
    if (solve(row + 1, column) || solve(row, column + 1)) return 1;
    path[row][column] = 0;
    return 0;
}

int main(void) {
    if (solve(0, 0))
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) printf("%d ", path[i][j]);
            printf("\n");
        }
    return 0;
}
