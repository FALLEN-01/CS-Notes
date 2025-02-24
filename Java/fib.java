public class fib{
 public static void main (String[] args){
  int n=Integer.parseInt(args[0]);
  int a=0,b=1,sum=0;
  System.out.print("0 1");
  for(int i=0;i<=n-3;i++)
  {
   sum=a+b;
   System.out.print(" "+sum);
   a=b;
   b=sum;
  }
  System.out.println("");
 }
}
