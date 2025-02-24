import java.util.Scanner;

 public class stringpalindrome{
  public static void main(String[] args){
  Scanner sc = new Scanner(System.in);
  String str,rev="";
  System.out.print("Enter String :");
  str = sc.next();
  for (int i = str.length()-1;i>=0;i--)
  {
  rev+=str.charAt(i);
  }
  if (rev==str)
  System.out.print(str +" is a Palindrome");
  else
  System.out.print(str + " is not a Palindrome");
  sc.close();
  
  }
}
