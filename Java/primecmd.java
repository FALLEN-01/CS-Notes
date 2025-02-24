

public class primecmd{
 public static void main(String args[]){
  int flag=0;
  int x = Integer.parseInt(args[0]);
  for(int i=2;i<x/2;i++)
  {
  if (x%i==0){flag=1;break;}
  }
  if (flag==0){
    System.out.println(x+" is a Prime Number");}
  else
  {
     System.out.println(x+" is not a Prime Number");
  }
  }
  }
