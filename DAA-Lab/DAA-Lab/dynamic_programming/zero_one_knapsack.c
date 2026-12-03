#include <stdio.h>

int main(void) {
    int weight[] = {1, 3, 4, 5}, value[] = {1, 4, 5, 7};
    int n = 4, capacity = 7, dp[5][8] = {0};
    for (int i = 1; i <= n; i++)
        for (int w = 1; w <= capacity; w++)
            dp[i][w] = weight[i - 1] <= w
                ? (dp[i - 1][w] > value[i - 1] + dp[i - 1][w - weight[i - 1]]
                    ? dp[i - 1][w] : value[i - 1] + dp[i - 1][w - weight[i - 1]])
                : dp[i - 1][w];
    printf("Maximum value: %d\n", dp[n][capacity]);
    return 0;
}
