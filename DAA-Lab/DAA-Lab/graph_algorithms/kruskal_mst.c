#include <stdio.h>

int parent[5];

int find(int node) {
    if (parent[node] == node) return node;
    return parent[node] = find(parent[node]);
}

int main(void) {
    int edges[6][3] = {{0, 1, 2}, {1, 2, 1}, {0, 2, 3}, {1, 3, 4}, {2, 3, 5}, {0, 3, 6}};
    int total = 0, selected = 0;
    for (int i = 0; i < 4; i++) parent[i] = i;
    for (int pass = 0; pass < 6; pass++) {
        for (int i = pass + 1; i < 6; i++)
            if (edges[i][2] < edges[pass][2])
                for (int j = 0; j < 3; j++) {
                    int temp = edges[pass][j];
                    edges[pass][j] = edges[i][j];
                    edges[i][j] = temp;
                }
        int first = find(edges[pass][0]), second = find(edges[pass][1]);
        if (first != second) {
            parent[first] = second;
            total += edges[pass][2];
            selected++;
        }
        if (selected == 3) break;
    }
    printf("Minimum spanning tree cost: %d\n", total);
    return 0;
}
