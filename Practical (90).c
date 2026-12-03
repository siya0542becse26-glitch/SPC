#include <stdio.h>
int main()
{
    int n, i, j, Flag;

    printf("Enter n: ");
    scanf("%d", &n);

    for(i = 2; i <= n; i++)
    {
        Flag= 0;

        for(j = 1; j <= i; j++)
        {
            if(i % j ==0)
                Flag++;
        }

        if(Flag ==2)
            printf("%d\n", i);
    }

    return 0;
}