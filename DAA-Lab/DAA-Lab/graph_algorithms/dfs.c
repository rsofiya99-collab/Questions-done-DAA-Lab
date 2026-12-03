#include <stdio.h>

int graph[5][5] = {
    {0, 1, 1, 0, 0}, {1, 0, 0, 1, 0}, {1, 0, 0, 0, 1},
    {0, 1, 0, 0, 1}, {0, 0, 1, 1, 0}
};
int visited[5];

void dfs(int node) {
    visited[node] = 1;
    printf("%d ", node);
    for (int next = 0; next < 5; next++)
        if (graph[node][next] && !visited[next]) dfs(next);
}

int main(void) {
    printf("DFS: ");
    dfs(0);
    printf("\n");
    return 0;
}
