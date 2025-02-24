#include <stdio.h>
#include <stdlib.h>

struct student
{
  int admno;
  char name[20];
  int total;
};

void writedata()
{
  FILE *f=fopen("data.txt","a");
  struct student s;
  printf("Enter Addmission Number : ");scanf("%d",&s.admno);
  printf("Enter Name : ");scanf("%s",&s.name);
  printf("Enter Total  : ");scanf("%d",&s.total);
  fwrite(&s,sizeof(s),1,f);
  fclose(f);

}

void readdata()
{
  FILE *f=fopen("data.txt","r");
  struct student s;
  while(fread(&s,sizeof(s),1,f)==1)
  {
  printf("\nAddmission No : %d\nName : %s\nTotal : %d\n",s.admno,s.name,s.total);
  }
  fclose(f);

}

void searchdata()
{
  FILE *f=fopen("data.txt","r");
  struct student s;
  int a,flag=0;
  printf("Enter Addmission for serach : ");scanf("%d",&a);
  while(fread(&s,sizeof(s),1,f)==1)
  {
    if (s.admno==a)
    {
    printf("\nAddmission No : %d\nName : %s\nTotal : %d\n",s.admno,s.name,s.total);flag=1;break;
    }
  }
    if(flag==0)
    {
      printf("\nNo record found\n");
    }
  
  fclose(f);

}

void modifydata()
{
  FILE *f=fopen("data.txt","r+");
  struct student s;
  int a,flag=0,pos;
  printf("Enter Addmission for modify : ");scanf("%d",&a);
  while(fread(&s,sizeof(s),1,f)==1)
  {
    if (s.admno==a)
    {
    printf("\nAddmission No : %d\nName : %s\nTotal : %d\n",s.admno,s.name,s.total);flag=1;pos=ftell(f);break;
    }
  }
    if(flag==0)
    {
      printf("\nNo record found\n");
    }
    else
    {
      fseek(f,pos-sizeof(s),SEEK_SET);
      printf("Enter Name");scanf("%s",&s.name);
      printf("Enter total");scanf("%d",&s.total);
      fwrite(&s,sizeof(s),1,f);
    }
  
  fclose(f);

}

void deletedata()
{
  FILE *f1,*f2;
  struct student s;
  f1=fopen("data.txt","r");
  f2=fopen("temp.txt","w");
  int a,flag=0;
  printf("Enter Addmission for delete : ");scanf("%d",&a);
  while(fread(&s,sizeof(s),1,f1)==1)
  {
    if (s.admno!=a)
    {
    fwrite(&s,sizeof(s),1,f2);
    }
    else
    {
      flag=1;
    }
  }
  fclose(f1);
  fclose(f2);
  if(flag==0)
  {
    printf("\nNo record found\n");
  }
  else
  {
    remove("data.txt");
    rename("temp.txt","data.txt");
    printf("\nDeletion Complete\n");
  }
  


}


int main() 
{
  int ch;
  do{
    printf("\nMain Menu\n1.Add Record\n2.list Record\n3.Search Record\n4.modify Record\n5.Delete Record\n6.Quit\n");
    printf("Enter choice : ");scanf("%d",&ch);
    switch (ch)
    {
     case 1 : writedata();break;
     case 2 : readdata();break;
     case 3 : searchdata();break;
     case 4 : modifydata();break;
     case 5 : deletedata();break;
     case 6 : printf("Program Terminated");break;
     default : printf("\nInvalid Choice\n");
    }
  }while(ch!=6);

}

