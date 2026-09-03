
#include<stdio.h>
void main()
{
    int num;
    printf("enter the number");
    scanf("%d",&num);
    if(num%7==0)
    {
        printf("%d is divisible by 7",num);
    }
    else
    {
        printf("%d is not divisible by 7",num);
    }
}
