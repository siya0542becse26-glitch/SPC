#include <stdio.h>

int main(void) {
    int x, rejected = 0;
retry:
    if (scanf("%d", &x) != 1) return 0;
    if (x < 1 || x > 100) {
        rejected++;
        goto retry;
    }
    printf("%d %d", x, rejected);
    return 0;
}
