#include <stdio.h>

int main(void) {
    int a[] = {4, 2, 2, 8, 3, 3, 1};
    int n = sizeof(a) / sizeof(a[0]);
    int count[9] = {0};
    for (int i = 0; i < n; i++) count[a[i]]++;
    for (int value = 0; value < 9; value++)
        while (count[value]--) printf("%d ", value);
    printf("\n");
    return 0;
}
