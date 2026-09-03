#include<stdio.h>
void main()
{
  int a,b,c;
  printf("please enter three no\n");
  scanf("%d %d %d",&a,&b,&c);
  if(a>b && a>c)
  {
      printf("the %d is greater\n",a);

  }
  if(b>a && b>c)
  {
      printf(" %d is greater\n",a);

  }
 if(c>a && c>b)
  {
      printf("  %d is greater",c);

  }
  else if(a=b=c)
  {
  printf("all are equal",b);
  }
  else
  {
  printf(" %d is smaller\n",c);
  }
  }
