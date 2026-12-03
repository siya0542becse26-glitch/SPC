#include <stdio.h>
int main()
{
    int a[100], n, i, k = 0;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for(i = 0; i < n; i++)
    {
        if(i == 0 || a[i] != a[i-1])
        {
            a[k] = a[i];
            k++;
        }
    }

    printf("%d\n", k);

    for(i = 0; i < k; i++)
        printf("%d ", a[i]);

    return 0;
}
