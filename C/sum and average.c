#include<stdio.h>
#include<conio.h>
void main()
{
    char n[20];
    int a,b,c;
    float s,e;
    printf("enter name\n");
    scanf("%s",n);
    printf("enter mark\n");
    scanf("%d",&a);
    printf("enter mark\n");
    scanf("%d",&b);
    printf("enter mark\n");
    scanf("%d",&c);
    s=a+b+c;
    e=s/3;
    printf("the name of student is %s\n",n);
    printf("the sum of marks is %f\n",s);
    printf("the average of marks is %f\n",e);
    getch();

}