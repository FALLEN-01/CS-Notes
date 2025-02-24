import java.util.Scanner;

 public class OdddOrEven{
  public static void main(String args[]){
  Scanner sc= new Scanner(System.in);
  System.out.print("Enter Number :");
  int n= sc.nextInt();
  if(n%2==0){
    System.out.println(n+" is a Even Number");}
  else
  {
     System.out.println(n+" is not a Even Number");
  }
  
	sc.close();
  }
}
