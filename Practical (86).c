
#include <stdio.h>

int main()
{
    int marks[5], i, max ;

    printf("Enter marks of 5 students:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &marks[i]);
    }

    max= marks[0];

    for(i = 1; i < 5; i++)
    {
        if(marks[i] > max)
        {
            max = marks[i];
        }
    }

    printf("Maximum marks = %d\n", max);

    return 0;
}
