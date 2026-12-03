#include <stdio.h>

void merge(int a[], int left, int middle, int right) {
    int temp[20], i = left, j = middle + 1, k = 0;
    while (i <= middle && j <= right)
        temp[k++] = a[i] < a[j] ? a[i++] : a[j++];
    while (i <= middle) temp[k++] = a[i++];
    while (j <= right) temp[k++] = a[j++];
    for (i = left, k = 0; i <= right; i++, k++) a[i] = temp[k];
}

void merge_sort(int a[], int left, int right) {
    if (left >= right) return;
    int middle = (left + right) / 2;
    merge_sort(a, left, middle);
    merge_sort(a, middle + 1, right);
    merge(a, left, middle, right);
}

int main(void) {
    int a[] = {38, 27, 43, 3, 9, 82, 10};
    int n = sizeof(a) / sizeof(a[0]);
    merge_sort(a, 0, n - 1);
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
