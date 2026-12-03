#include <stdio.h>
#include <limits.h>

int main(void) {
    int edges[5][3] = {{0, 1, 6}, {0, 2, 7}, {1, 2, 8}, {1, 3, 5}, {2, 3, -3}};
    int distance[4] = {0, INT_MAX, INT_MAX, INT_MAX};
    for (int pass = 0; pass < 3; pass++)
        for (int i = 0; i < 5; i++) {
            int from = edges[i][0], to = edges[i][1], weight = edges[i][2];
            if (distance[from] != INT_MAX && distance[from] + weight < distance[to])
                distance[to] = distance[from] + weight;
        }
    printf("Distances from vertex 0: ");
    for (int i = 0; i < 4; i++) printf("%d ", distance[i]);
    printf("\n");
    return 0;
}
