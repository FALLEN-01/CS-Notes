import java.util.Scanner;
public class ArthemticOperations {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        char choice;
        do{
            System.out.print("\nMenu\n1.Additon\n2.Substraction\n3.Multiplication\n4.Division\n5.Exit\nEnter Choice :");
            int operation = sc.nextInt();
            if (operation==5)
            {System.out.println("Exiting Program.................");break;}
            System.out.print("Enter Operand 1 :");
            double operand1= sc.nextDouble();
            System.out.print("Enter Operand 2 :");
            double operand2= sc.nextDouble();
            switch (operation) {
                case 1 : System.out.println("Sum is "+ (operand1+operand2));break;
                case 2 : System.out.println("Remainder is "+ (operand1-operand2));break;
                case 3 : System.out.println("Product is "+ (operand1*operand2));break;
                case 4 : if (operand2!=0){System.out.println("Quoitent is "+ (operand1/operand2));} else {System.out.println("ERROR DIVSION BY ZERO");}break;            
                default: System.out.println("Invalid Choice");break;
            }
            System.out.print("Do You Want to do other Operations (Y/N) :");
            choice = sc.next().charAt(0);           
        }while(choice =='Y' || choice =='y');
        sc.close();
    }
}
