
public class amstrong{
 public static void main(String args[]){
  int n = Integer.parseInt(args[0]);
  int amst=0,temp=n,x;
  while(n>0)
  {x=n%10;amst+=(x*x*x);n/=10;} 
  if (temp==amst)
  System.out.print(temp +" is a Amstrong");
  else
  System.out.print(temp + " is not a Amstrong");
  
  }
}
