#include <stdio.h>
#include<math.h>
#include<string.h>

int main() 
{
    char st1[10],st2[10],st3[10];int v,l1,l2 ;
    printf("enter str1 value :");scanf("%s",st1);
    printf("enter str2 value :");scanf("%s",st2);
    l1=strlen(st1);l2=strlen(st2);
    printf("length of str1 = %d\nlenght of str2 = %d",l1,l2);
    strcpy(st3,st2);printf("\n%s",st3);
    strcat(st1,st3);printf("\n%s",st1);
    v=strcmp(st2,st3);
    if (v==0)
    printf("\nstrings are same");
    else
    printf("\nstrigs are different");
    return 0;
    
}