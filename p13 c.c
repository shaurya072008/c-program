#include<stdio.h>
void main()
{
    float B,MB,KB,GB;
    printf("please enter no of bytes");
    scanf("%f",&B);
    KB=B*1000;
    MB=B*1000000;
    GB=B*1000000000;

     printf("\n KB : %f",KB);
     printf("\n MB : %f",MB);
     printf("\n GB : %f",GB);
 }


