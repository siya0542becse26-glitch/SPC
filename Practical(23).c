#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;
    for (int i = 0; i < n; i++) {
        int last = i > n - 1 - i ? i : n - 1 - i;
        for (int j = 0; j <= last; j++) {
            if (j == i || j == n - 1 - i)
                putchar('*');
            else
                putchar(' ');
        }
        if (i < n - 1) putchar('\n');
    }
    return 0;
}
