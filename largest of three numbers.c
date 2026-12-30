#include<stdio.h>

int main()
{
  int a,b,c;

  printf("enter the first number:\n",a);
  scanf("%d",&a);
  printf("enter the first number:\n",b);
  scanf("%d",&b);
  printf("enter the first number:\n",c);
  scanf("%d",&c);

  if( a>=b && a>=c)
    printf("%d is the largest number.\n",a);
  else if( b>=a && b>=c)
    printf("%d is the largest number.\n",b);
  else
    printf("%d is the largest number.\n",c);

  return 0;

}







