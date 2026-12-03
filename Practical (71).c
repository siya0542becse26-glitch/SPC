#include<Stdio.h>
int main()
{
    int a,b,c,d,sum,per;
    printf("enter the value of a,b,c and d\n");
    scanf("%d%d%d%d",&a,&b<&c,&d);
    sum=a+b+c+d;
    per=sum/4;
    if(per>=90)
    {
        printf("A+ grade");
    }
    else if((per>=80)&&(per<90))
    {
        printf("A grade");
    }
    else if((per>=70)&&(per<80))
    {
        printf("B grade");
    }
    else if((per>=60)&&(per<70))
    {
        printf("C grade");
    }
    else if((per>=50)&&(per<60))
    {
        printf("D grade");
    }
    else
    {
        printf("Reappear");
    }
}