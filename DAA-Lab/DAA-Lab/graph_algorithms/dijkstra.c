#include <stdio.h>
#include <limits.h>

int main(void) {
    int graph[4][4] = {{0, 4, 1, 0}, {4, 0, 2, 5}, {1, 2, 0, 3}, {0, 5, 3, 0}};
    int distance[4] = {0, INT_MAX, INT_MAX, INT_MAX}, used[4] = {0};
    for (int step = 0; step < 4; step++) {
        int current = -1;
        for (int i = 0; i < 4; i++)
            if (!used[i] && (current < 0 || distance[i] < distance[current])) current = i;
        used[current] = 1;
        for (int next = 0; next < 4; next++)
            if (graph[current][next] && distance[current] != INT_MAX
                && distance[current] + graph[current][next] < distance[next])
                distance[next] = distance[current] + graph[current][next];
    }
    printf("Distances from vertex 0: ");
    for (int i = 0; i < 4; i++) printf("%d ", distance[i]);
    printf("\n");
    return 0;
}
