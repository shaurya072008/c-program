#include<stdio.h>
void main()
{
    int n,i,j;
    printf("please enter number of rows");
    scanf("%d",&n);
    for(i=n;i>=1;i--)
    {
        for(j=n;j>=i;j--)
    {
        printf("%d ",i);
    }
        printf("\n");
    }

}
