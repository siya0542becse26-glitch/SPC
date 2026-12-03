#include <stdio.h>

int main() {
    int rows = 4;

    for (int i = 1; i <= rows; i++) {
        int num = 1;
        for (int j = 1; j <= i; j++) {
            printf("%d", num);
            num += 2;
        }
        printf("\n");
    }

    return 0;
}