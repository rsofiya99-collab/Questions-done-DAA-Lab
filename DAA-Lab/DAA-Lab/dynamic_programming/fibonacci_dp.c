#include <stdio.h>

int main(void) {
    int n = 10, dp[11];
    dp[0] = 0;
    dp[1] = 1;
    for (int i = 2; i <= n; i++) dp[i] = dp[i - 1] + dp[i - 2];
    printf("Fibonacci number %d: %d\n", n, dp[n]);
    return 0;
}
