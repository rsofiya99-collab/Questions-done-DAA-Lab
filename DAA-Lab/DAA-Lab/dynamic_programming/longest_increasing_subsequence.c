#include <stdio.h>

int main(void) {
    int a[] = {10, 22, 9, 33, 21, 50, 41, 60};
    int n = sizeof(a) / sizeof(a[0]), dp[8], best = 1;
    for (int i = 0; i < n; i++) dp[i] = 1;
    for (int i = 1; i < n; i++)
        for (int j = 0; j < i; j++)
            if (a[i] > a[j] && dp[i] < dp[j] + 1) dp[i] = dp[j] + 1;
    for (int i = 0; i < n; i++) if (dp[i] > best) best = dp[i];
    printf("Longest increasing subsequence length: %d\n", best);
    return 0;
}
