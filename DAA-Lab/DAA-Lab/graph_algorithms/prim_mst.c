#include <stdio.h>
#include <limits.h>

int main(void) {
    int graph[4][4] = {{0, 2, 3, 0}, {2, 0, 1, 4}, {3, 1, 0, 5}, {0, 4, 5, 0}};
    int key[4] = {0, INT_MAX, INT_MAX, INT_MAX}, used[4] = {0}, total = 0;
    for (int step = 0; step < 4; step++) {
        int node = -1;
        for (int i = 0; i < 4; i++)
            if (!used[i] && (node < 0 || key[i] < key[node])) node = i;
        used[node] = 1;
        total += key[node] == INT_MAX ? 0 : key[node];
        for (int next = 0; next < 4; next++)
            if (graph[node][next] && !used[next] && graph[node][next] < key[next])
                key[next] = graph[node][next];
    }
    printf("Minimum spanning tree cost: %d\n", total);
    return 0;
}
