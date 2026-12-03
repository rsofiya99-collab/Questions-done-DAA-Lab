#include <stdio.h>

int main(void) {
    int a[] = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    int n = sizeof(a) / sizeof(a[0]), current = a[0], best = a[0];
    for (int i = 1; i < n; i++) {
        current = current + a[i] > a[i] ? current + a[i] : a[i];
        if (current > best) best = current;
    }
    printf("Maximum subarray sum: %d\n", best);
    return 0;
}
