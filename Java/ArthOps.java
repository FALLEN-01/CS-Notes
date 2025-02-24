import java.util.Scanner;

 public class ArthOps{
  public static void main(String[] args){
  Scanner sc = new Scanner(System.in);
  char choice;
  do{
  System.out.print("\nChoose an Operation\n1.additon(+)\n2.substraction(-)\n");
  System.out.print("3.mutlipication(*)\n4.Divison(/)\n5.Exit\nEnter your choice(1/2/3/4/5) :");
  int operation =sc.nextInt();
  if (operation==5)
  {System.out.println("Exiting Program");break;}
  System.out.print("Enter operand1 :");
  double operand1 = sc.nextDouble();
  System.out.print("Enter operand2 :");
  double operand2 = sc.nextDouble();
  double result=0;
  switch(operation)
  {
   case 1: result=(operand1 + operand2);System.out.print("Result of additon is :"+result);break;
   case 2: result=(operand1 - operand2);System.out.print("Result of Substraction is :"+result);break;
   case 3: result=(operand1 * operand2);System.out.print("Result of Multiplication is :"+result);break;
   case 4: if (operand2!=0) {result =(operand1/operand2);System.out.print("Result of Divison is :"+result); }
           else {System.out.print("Error Divison By zero");}break;
   default : System.out.println("Invlaid Choice");break;
  }
  
  System.out.print("\nDo you want to perform another operation ?(Y/N) : ");
  choice= sc.next().charAt(0);
  }while( choice=='Y' || choice=='y');
  sc.close();
  }
}
