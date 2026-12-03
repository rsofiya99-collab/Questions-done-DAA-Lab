#include <stdio.h>

int main(void) {
    int weight[] = {10, 20, 30}, value[] = {60, 100, 120}, capacity = 50;
    double total = 0;
    for (int i = 0; i < 3; i++) {
        int taken = weight[i] < capacity ? weight[i] : capacity;
        total += (double)taken * value[i] / weight[i];
        capacity -= taken;
        if (capacity == 0) break;
    }
    printf("Maximum value: %.2f\n", total);
    return 0;
}
