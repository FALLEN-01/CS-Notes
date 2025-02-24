
public class sumdigits{
 public static void main(String args[]){
  int x = Integer.parseInt(args[0]);
  int sum=0;
  while(x>0)
  {sum+=x%10;
   x/=10;} 
  System.out.print("sum of digits :"+sum);
  
  }
}
