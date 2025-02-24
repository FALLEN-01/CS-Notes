import java.util.Scanner;
public class Sumnnum{
 public static void main(String args[]){
  try (Scanner scanner = new Scanner(System.in)) {
    System.out.print("Enter Number :");
    int x= scanner.nextInt();
    int sum=0;
    for (int i=0;i<=x;i++)
    {sum+=i;} 
    System.out.println("sum of N natural no. :"+sum);
  }
  }
}

