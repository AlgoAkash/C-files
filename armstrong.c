#include <stdio.h>
int main()
{
    int a ,val, any, sum=0;
    printf("Enter a number\n");
    scanf("%d",&a);
    any=a;
    while (a!=0)
    {
        val= a%10;
        sum= sum+val*val*val;
        a=a/10;
    }
    printf("sum: %d",sum);
    if (any==sum)
    {
       printf("\nNumber is armstrong\n");
    }else
    printf("\nNumber is not armstrong\n");
    
    
    return 0;
}