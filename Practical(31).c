#include <stdio.h>
int main() {
    int n, num = 1;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        int start = num;
        int end = num + i - 1;

        if (i % 2 == 1) {
            // Odd row: increasing
            for (int j = start; j <= end; j++) {
                printf("%d", j);
                if (j != end) printf(" ");
            }
        } else {
            // Even row: decreasing
            for (int j = end; j >= start; j--) {
                printf("%d", j);
                if (j != start) printf(" ");
            }
        }
        printf("\n");
        num = end + 1;
    }
    return 0;
}
