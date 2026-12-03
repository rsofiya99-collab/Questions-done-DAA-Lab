#include <stdio.h>

#define N 4
int graph[N][N] = {{0, 1, 1, 1}, {1, 0, 1, 0}, {1, 1, 0, 1}, {1, 0, 1, 0}};
int colors[N], color_count = 3;

int safe(int node, int color) {
    for (int other = 0; other < N; other++)
        if (graph[node][other] && colors[other] == color) return 0;
    return 1;
}

int solve(int node) {
    if (node == N) return 1;
    for (int color = 1; color <= color_count; color++) {
        if (safe(node, color)) {
            colors[node] = color;
            if (solve(node + 1)) return 1;
            colors[node] = 0;
        }
    }
    return 0;
}

int main(void) {
    if (solve(0)) {
        printf("Colors: ");
        for (int i = 0; i < N; i++) printf("%d ", colors[i]);
        printf("\n");
    }
    return 0;
}
