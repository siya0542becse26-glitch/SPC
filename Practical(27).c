#include <stdio.h>

int main(void) {
    int m, n;
    if (scanf("%d %d", &m, &n) != 2) return 0;
    long long total = 0, squares = 0;
    for (int h = 1; h <= m; h++) {
        for (int w = 1; w <= n; w++) {
            long long ways = (long long)(m - h + 1) * (n - w + 1);
            total += ways;
            if (h == w) squares += ways;
        }
    }
    printf("%lld %lld", total, squares);
    return 0;
}
