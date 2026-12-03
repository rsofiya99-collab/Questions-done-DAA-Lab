#include <stdio.h>
#include <limits.h>

int main(void) {
    int dimensions[] = {10, 20, 30, 40, 30}, n = 4, dp[5][5] = {0};
    for (int length = 2; length <= n; length++) {
        for (int i = 1; i <= n - length + 1; i++) {
            int j = i + length - 1;
            dp[i][j] = INT_MAX;
            for (int k = i; k < j; k++) {
                int cost = dp[i][k] + dp[k + 1][j]
                    + dimensions[i - 1] * dimensions[k] * dimensions[j];
                if (cost < dp[i][j]) dp[i][j] = cost;
            }
        }
    }
    printf("Minimum multiplications: %d\n", dp[1][n]);
    return 0;
}
