#include <stdio.h>
int main()
{
    int a[5], i, n;

    printf("Enter 5 elements: ");
    for(i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter element to search: ");
    scanf("%d", &n);

    for(i = 0; i < 5; i++)
    {
        if(a[i] == n)
        {
            printf("Element found");
            return 0;
        }
    }

    printf("Element not found");

    return 0;
}
