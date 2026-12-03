#include <stdio.h>
#include <string.h>

int main(void) {
    char a[] = "kitten", b[] = "sitting";
    int m = (int)strlen(a), n = (int)strlen(b), dp[20][20];
    for (int i = 0; i <= m; i++) dp[i][0] = i;
    for (int j = 0; j <= n; j++) dp[0][j] = j;
    for (int i = 1; i <= m; i++)
        for (int j = 1; j <= n; j++) {
            if (a[i - 1] == b[j - 1]) dp[i][j] = dp[i - 1][j - 1];
            else {
                int insert = dp[i][j - 1], remove = dp[i - 1][j];
                int replace = dp[i - 1][j - 1], smallest = insert < remove ? insert : remove;
                if (replace < smallest) smallest = replace;
                dp[i][j] = 1 + smallest;
            }
        }
    printf("Edit distance: %d\n", dp[m][n]);
    return 0;
}
