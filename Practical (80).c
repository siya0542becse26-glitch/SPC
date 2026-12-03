#include <stdio.h>
#define N 5
#define R 2
#define C 3
int main(void)
{
    int marks[N], i, j, total = 0, high, low;
    float average;
    printf("Enter marks of %d students:\n", N);
    for (i = 0; i < N; i++) {
        printf("Student %d: ", i + 1);
        scanf("%d", &marks[i]);
    }
    high = low = marks[0];
    for (i = 0; i < N; i++) {
        total += marks[i];
        if (marks[i] > high) high = marks[i];
        if (marks[i] < low)  low  = marks[i];
    }
    average = (float)total / N;
    printf("\nTotal   : %d\n", total);
    printf("Average : %.2f\n", average);
    printf("Highest : %d\n", high);
    printf("Lowest  : %d\n", low);
    /* Matrix addition */
    int A[R][C] = {{1, 2, 3}, {4, 5, 6}};
    int B[R][C] = {{6, 5, 4}, {3, 2, 1}};
    int S[R][C];
    for (i = 0; i < R; i++)
        for (j = 0; j < C; j++)
            S[i][j] = A[i][j] + B[i][j];
    printf("\nSum of matrices:\n");
    for (i = 0; i < R; i++) {
        for (j = 0; j < C; j++)
            printf("%4d", S[i][j]);
        printf("\n");
    }
    return 0;
}