#include <stdio.h>

int main(void) {
    char jobs[] = {'a', 'b', 'c', 'd', 'e'};
    int deadline[] = {2, 1, 2, 1, 3};
    int profit[] = {100, 19, 27, 25, 15};
    int used[4] = {0};
    printf("Jobs selected: ");
    for (int pass = 0; pass < 5; pass++) {
        int best = -1;
        for (int i = 0; i < 5; i++)
            if (profit[i] > (best < 0 ? 0 : profit[best]))
                best = i;
        if (best < 0) break;
        for (int slot = deadline[best]; slot >= 1; slot--) {
            if (!used[slot]) {
                used[slot] = 1;
                printf("%c ", jobs[best]);
                profit[best] = -1;
                break;
            }
        }
        profit[best] = -1;
    }
    printf("\n");
    return 0;
}
