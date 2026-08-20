#include<stdio.h>
void main()
{
  int a,b;
  printf("please enter the first no");
  scanf("%d",&a);
  printf("please enter the second no");
  scanf("%d",&b);
  if(b>a)
  {
      printf("the %d is greater",b);

  }
  else if(b==a)
  {
      printf("the %d both are equal",b);
  }
   else
  {
       printf("the %d is greater",a);
  }

}
