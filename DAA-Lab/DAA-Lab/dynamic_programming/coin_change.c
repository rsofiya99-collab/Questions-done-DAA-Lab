#include <stdio.h>
#include <limits.h>

int main(void) {
    int coins[] = {1, 2, 5};
    int amount = 11;
    int dp[12];
    dp[0] = 0;

    for (int value = 1; value <= amount; value++) {
        dp[value] = INT_MAX;
        for (int i = 0; i < 3; i++) {
            if (coins[i] <= value && dp[value - coins[i]] != INT_MAX) {
                int result = dp[value - coins[i]] + 1;
                if (result < dp[value]) dp[value] = result;
            }
        }
    }
    printf("Minimum coins for %d: %d\n", amount, dp[amount]);
    return 0;
}
