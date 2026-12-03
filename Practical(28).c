#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;
    int passed = 0, highest = 0, lowest = 0;
    long long sum = 0;
    for (int i = 0; i < n; i++) {
        int mark;
        scanf("%d", &mark);
        if (i == 0) highest = lowest = mark;
        if (mark > highest) highest = mark;
        if (mark < lowest) lowest = mark;
        if (mark >= 40) passed++;
        sum += mark;
    }
    double avg = (double)sum / n;
    printf("%d %d %d %.2f", passed, highest, lowest, avg);
    return 0;
}
