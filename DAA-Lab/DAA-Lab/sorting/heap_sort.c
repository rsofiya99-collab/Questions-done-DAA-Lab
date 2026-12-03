#include <stdio.h>

void heapify(int a[], int n, int root) {
    int largest = root, left = 2 * root + 1, right = 2 * root + 2;
    if (left < n && a[left] > a[largest]) largest = left;
    if (right < n && a[right] > a[largest]) largest = right;
    if (largest != root) {
        int temp = a[root];
        a[root] = a[largest];
        a[largest] = temp;
        heapify(a, n, largest);
    }
}

int main(void) {
    int a[] = {12, 11, 13, 5, 6, 7};
    int n = sizeof(a) / sizeof(a[0]);
    for (int i = n / 2 - 1; i >= 0; i--) heapify(a, n, i);
    for (int i = n - 1; i > 0; i--) {
        int temp = a[0];
        a[0] = a[i];
        a[i] = temp;
        heapify(a, i, 0);
    }
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
