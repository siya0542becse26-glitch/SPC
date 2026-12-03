#include <stdio.h>
int main()
{
    int a[100],n,i,largest,second;

    printf("Enter size: ");
    scanf("%d",&n);

    printf("Enter elements:\n");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    largest=second=-1;

    for(i=0;i<n;i++)
    {
        if(a[i]>largest)
        {
            second=largest;
            largest=a[i];
        }
        else if(a[i]<largest && a[i]>second)
            second=a[i];
    }

    if(second==-1)
        printf("No second largest distinct element");
    else
        printf("Second largest = %d",second);

    return 0;
}
