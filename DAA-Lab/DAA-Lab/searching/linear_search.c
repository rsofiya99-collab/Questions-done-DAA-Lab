#include <stdio.h>

int main(void) {
    int a[] = {10, 25, 30, 45, 50};
    int n = sizeof(a) / sizeof(a[0]), target = 30, found = -1;
    for (int i = 0; i < n; i++)
        if (a[i] == target) {
            found = i;
            break;
        }
    if (found >= 0) printf("%d found at index %d\n", target, found);
    else printf("%d was not found\n", target);
    return 0;
}
