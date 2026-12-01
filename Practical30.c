#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;
    // Upper half: 1 to n
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < i; j++) putchar('*');
        for (int j = 0; j < 2 * (n - i); j++) putchar(' ');
        for (int j = 0; j < i; j++) putchar('*');
        putchar('\n');
    }
    // Lower half: n to 1
    for (int i = n; i >= 1; i--) {
        for (int j = 0; j < i; j++) putchar('*');
        for (int j = 0; j < 2 * (n - i); j++) putchar(' ');
        for (int j = 0; j < i; j++) putchar('*');
        if (i > 1) putchar('\n');
    }
    return 0;
}
