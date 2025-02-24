#include<stdio.h>
 void arraytraverse(int a[],int n)
 {
   for (int i =0;i<n;i++)
   {
    printf("\nlocation : %d, value : %d\n",i,a[i]);
   }
 }
 
 void arrayinsertion(int a[],int n,int pos,int val)
 {
  for (int i=n-1;i>pos-1;i--)
  {
   a[i]=a[i-1];
  }
  a[pos-1]=val;
 }
 
 int findelement(int a[],int n,int val)
 {
 int pos=-1;
  for (int i=0;i<n;i++)
  {
   if (a[i]==val)
   {return i;}
  }
  return pos;
 }
 
int deleteelement(int a[],int n,int val)
 {
 int pos=-1;
  for (int i=0;i<n;i++)
  {
   if (a[i]==val)
   {pos=i;break;}
  }
 if(pos>-1)
  { for(int j=pos;j<n-1;j++)
   {
    a[j]=a[j+1];
   }
   return 1;}
 else
   return 0;
  
 }
 int main()
 { 
   int a[20],len,ch,val,pos;
   printf("enter lenght : ");scanf("%d",&len);
   for (int i=0;i<len;i++)
   {
    printf("enter element : ");scanf("%d",&a[i]);
   }  
   do{
   printf("\nMenu\n1.Array Travserse\n2.Array Insertion\n3.Find Array Element\n4.Delete Array Element\n5.Exist\nEnter choice :");
   scanf("%d",&ch);
   switch(ch)
   {
    case 1: arraytraverse(a,len);break;
    case 2: printf("enter position and value to insert ");scanf("%d%d",&pos,&val);arrayinsertion(a,len,pos,val);len++;break;
    case 3: printf("enter value to find ");scanf("%d",&val);pos=findelement(a,len,val);
    if (pos>-1){printf("element found at position : %d\n",pos+1);}else{printf("element not found\n");}break;
    case 4: printf("enter value to delete ");scanf("%d",&val);pos=deleteelement(a,len,val);
    if (pos==1){printf("deleted\n");len--;} else{printf("element not found\n");}break;
    case 5: return 0;
    default : printf("Invliad choice");break;
   }
  }while(ch!=5);
 }
 
 
