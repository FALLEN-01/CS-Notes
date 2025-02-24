#include<stdio.h>

void main()
{
  int a,b,ch;
  printf("menu\n1.add\n2.subs\n3.multi\n4.div\nEnter choice : ");
  scanf_s("%d",&ch);
  switch (ch)
  {
   case 1: 
          printf("enter numbers :");
          scanf_s("%d%d",&a,&b);
          printf("sum is : %d",a+b);
          break;
  case 2:
          printf("enter numbers :");
          scanf_s("%d%d",&a,&b);
          printf("diff is : %d",a-b);
          break;
  case 3:
          printf("enter numbers :");
          scanf_s("%d%d",&a,&b);
          printf("prod is : %d",a*b);
          break;
  case 4:
          printf("enter numbers :");
          scanf_s("%d%d",&a,&b);
          printf("qut is : %d \nreminder is %d",a/b,a%b);
          break;

  default: 
          printf("invalid choice");
          break;

  }
}