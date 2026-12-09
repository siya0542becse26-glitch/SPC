#include <stdio.h>

int main()
{
    int marks[5], i;
    int total = 0, highest, lowest;
    float average;

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &marks[i]);
        total = total + marks[i];
    }

    highest = marks[0];
    lowest = marks[0];

    for(i = 1; i < 5; i++)
    {
        if(marks[i] > highest)
        {
            highest = marks[i];
        }

        if(marks[i] < lowest)
        {
            lowest = marks[i];
        }
    }

    average = total / 5.0;

    printf("Total = %d\n", total);
    printf("Average = %.2f\n", average);
    printf("Highest = %d\n", highest);
    printf("Lowest = %d", lowest);

    return 0;
}

#include <stdio.h>

int main()
{
    int a[3][3], b[3][3], sum[3][3];
    int i, j;

    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("Sum of Matrices:\n");

    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {        printf("%d ", sum[i][j]);     }
        printf("\n");
    }
   return 0;
}

