#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;
    int cur = 0, peak = 0;
    for (int i = 0; i < n; i++) {
        int off, on;
        scanf("%d %d", &off, &on);
        cur = cur - off + on;
        if (cur > peak) peak = cur;
    }
    printf("%d %d", peak, cur);
    return 0;
}
