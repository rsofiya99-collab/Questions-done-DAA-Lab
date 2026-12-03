#include <stdio.h>

int numbers[] = {3, 34, 4, 12, 5, 2};
int n = 6, target = 9;

int solve(int index, int sum) {
    if (sum == target) return 1;
    if (index == n || sum > target) return 0;
    return solve(index + 1, sum + numbers[index])
        || solve(index + 1, sum);
}

int main(void) {
    printf("Subset with sum %d: %s\n", target, solve(0, 0) ? "Found" : "Not found");
    return 0;
}
