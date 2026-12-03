#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;
    int count = 0;
    long long sum = 0;
    int max = 0;
    for (int i = 0; i < n; i++) {
        int x;
        scanf("%d", &x);
        if (x <= 0) continue;
        count++;
        sum += x;
        if (count == 1 || x > max) max = x;
    }
    if (count == 0) {
        printf("NONE\n");
    } else {
        printf("%d %lld %d\n", count, sum, max);
    }
    return 0;
}
