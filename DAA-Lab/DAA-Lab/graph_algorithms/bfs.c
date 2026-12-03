#include <stdio.h>

int main(void) {
    int graph[5][5] = {
        {0, 1, 1, 0, 0},
        {1, 0, 0, 1, 0},
        {1, 0, 0, 0, 1},
        {0, 1, 0, 0, 1},
        {0, 0, 1, 1, 0}
    };
    int queue[5], visited[5] = {0}, front = 0, back = 0;
    queue[back++] = 0;
    visited[0] = 1;

    printf("BFS: ");
    while (front < back) {
        int current = queue[front++];
        printf("%d ", current);
        for (int next = 0; next < 5; next++) {
            if (graph[current][next] && !visited[next]) {
                visited[next] = 1;
                queue[back++] = next;
            }
        }
    }
    printf("\n");
    return 0;
}
