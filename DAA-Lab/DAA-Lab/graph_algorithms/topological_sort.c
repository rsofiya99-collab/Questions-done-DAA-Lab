#include <stdio.h>

int main(void) {
    int graph[6][6] = {
        {0, 1, 1, 0, 0, 0}, {0, 0, 0, 1, 0, 0},
        {0, 0, 0, 1, 1, 0}, {0, 0, 0, 0, 0, 1},
        {0, 0, 0, 0, 0, 1}, {0, 0, 0, 0, 0, 0}
    };
    int indegree[6] = {0}, queue[6], front = 0, back = 0;
    for (int i = 0; i < 6; i++)
        for (int j = 0; j < 6; j++) indegree[j] += graph[i][j];
    for (int i = 0; i < 6; i++) if (indegree[i] == 0) queue[back++] = i;
    printf("Topological order: ");
    while (front < back) {
        int node = queue[front++];
        printf("%d ", node);
        for (int next = 0; next < 6; next++)
            if (graph[node][next] && --indegree[next] == 0) queue[back++] = next;
    }
    printf("\n");
    return 0;
}
