#include <stdio.h>

#define N 5
int graph[N][N] = {
    {0, 1, 0, 1, 1}, {1, 0, 1, 1, 0}, {0, 1, 0, 1, 1},
    {1, 1, 1, 0, 1}, {1, 0, 1, 1, 0}
};
int path[N] = {0}, used[N] = {0};

int solve(int position) {
    if (position == N) return graph[path[N - 1]][path[0]];
    for (int node = 1; node < N; node++) {
        if (!used[node] && graph[path[position - 1]][node]) {
            path[position] = node;
            used[node] = 1;
            if (solve(position + 1)) return 1;
            used[node] = 0;
        }
    }
    return 0;
}

int main(void) {
    used[0] = 1;
    if (solve(1)) {
        printf("Hamiltonian cycle: ");
        for (int i = 0; i < N; i++) printf("%d ", path[i]);
        printf("%d\n", path[0]);
    }
    return 0;
}
