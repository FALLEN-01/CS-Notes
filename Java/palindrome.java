
public class palindrome{
 public static void main(String args[]){
  int x = Integer.parseInt(args[0]);
  int rev=0,temp=x;
  while(x>0)
  {rev=rev*10+x%10;
   x/=10;} 
  if (temp==rev)
  System.out.print(temp +" is a Palindrome");
  else
  System.out.print(temp + " is not a Palindrome");
  
  }
}
