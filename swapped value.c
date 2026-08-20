#include<stdio.h>
void main()
{
    int x,y,temp;
    printf("enter x");
    scanf("%d",&x);
    printf("enter y");
    scanf("%d",&y);
    printf("actual x and y are %d %d \n",x,y);
    //printf("swapped x and y are %d %d \n",y,x);
    temp=x;
    x=y;
    y=temp;
    printf("swapped x and y are %d %d \n",x,y);



}
