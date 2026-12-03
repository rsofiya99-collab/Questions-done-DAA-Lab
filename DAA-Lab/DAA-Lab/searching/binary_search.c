#include <stdio.h>

int main(void) {
    int a[] = {2, 4, 6, 8, 10, 12, 14};
    int n = sizeof(a) / sizeof(a[0]);
    int target = 10;
    int left = 0, right = n - 1, found = -1;

    while (left <= right) {
        int middle = left + (right - left) / 2;
        if (a[middle] == target) {
            found = middle;
            break;
        }
        if (a[middle] < target) left = middle + 1;
        else right = middle - 1;
    }

    if (found >= 0) printf("%d found at index %d\n", target, found);
    else printf("%d was not found\n", target);
    return 0;
}
