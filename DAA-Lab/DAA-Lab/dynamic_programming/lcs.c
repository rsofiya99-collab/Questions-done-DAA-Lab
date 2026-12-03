#include <stdio.h>
#include <string.h>

int main(void) {
    char a[] = "ABCBDAB", b[] = "BDCABA";
    int m = (int)strlen(a), n = (int)strlen(b), dp[20][20] = {0};
    for (int i = 1; i <= m; i++)
        for (int j = 1; j <= n; j++)
            dp[i][j] = a[i - 1] == b[j - 1]
                ? dp[i - 1][j - 1] + 1
                : (dp[i - 1][j] > dp[i][j - 1] ? dp[i - 1][j] : dp[i][j - 1]);
    printf("LCS length: %d\n", dp[m][n]);
    return 0;
}
