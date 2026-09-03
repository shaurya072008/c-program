#include <stdio.h>
int main()
{
  int d7;
  printf("enter the number");
  scanf("%d",&d7);
  if(d7%7==0)
    printf("DIVISIBLE BY 7");
  else
  printf("NOT DIVISIBLE BY 7");
  return 0;
}
