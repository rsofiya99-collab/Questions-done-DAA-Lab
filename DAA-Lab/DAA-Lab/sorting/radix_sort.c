#include <stdio.h>

int main(void) {
    int a[] = {170, 45, 75, 90, 802, 24, 2, 66};
    int n = sizeof(a) / sizeof(a[0]);
    int output[8], place = 1;
    for (int pass = 0; pass < 3; pass++, place *= 10) {
        int count[10] = {0};
        for (int i = 0; i < n; i++) count[(a[i] / place) % 10]++;
        for (int i = 1; i < 10; i++) count[i] += count[i - 1];
        for (int i = n - 1; i >= 0; i--)
            output[--count[(a[i] / place) % 10]] = a[i];
        for (int i = 0; i < n; i++) a[i] = output[i];
    }
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
