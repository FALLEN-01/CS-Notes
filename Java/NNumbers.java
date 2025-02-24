import java.util.Scanner;

 public class NNumbers{
  public static void main(String args[]){
  Scanner sc= new Scanner(System.in);
  System.out.print("Enter Number :");
  int n= sc.nextInt();
  System.out.println("Printing Series..........");
  for(int i=0;i<=n;i++)
  {System.out.print(i+" ");}
  sc.close();
  }
}
