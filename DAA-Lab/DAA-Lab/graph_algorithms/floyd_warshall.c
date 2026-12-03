#include <stdio.h>
#include <limits.h>

int main(void) {
    int d[4][4] = {
        {0, 5, INT_MAX, 10}, {INT_MAX, 0, 3, INT_MAX},
        {INT_MAX, INT_MAX, 0, 1}, {INT_MAX, INT_MAX, INT_MAX, 0}
    };
    for (int k = 0; k < 4; k++)
        for (int i = 0; i < 4; i++)
            for (int j = 0; j < 4; j++)
                if (d[i][k] != INT_MAX && d[k][j] != INT_MAX
                    && d[i][k] + d[k][j] < d[i][j])
                    d[i][j] = d[i][k] + d[k][j];
    printf("All-pairs shortest path matrix:\n");
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++)
            if (d[i][j] == INT_MAX) printf("INF ");
            else printf("%d ", d[i][j]);
        printf("\n");
    }
    return 0;
}
