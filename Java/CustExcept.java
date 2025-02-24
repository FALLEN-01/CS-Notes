import java.util.Scanner;

class CustomException extends Exception{

    public String getMessage(){
        return "Exception: Negative array size";
    }
}

public class CustExcept {
    
    public static void main(String args[]){
        Scanner sc=new Scanner(System.in);
        System.out.print("Enter a positive integer: ");
        try{
            int input = sc.nextInt();
            if(input>=0) {
                int[] x = new int[input];
                System.out.println(x);
            } else {
                throw new ArithmeticException();
            }
        }
        catch(Exception e){
            System.out.println(e.getMessage());
        }
        finally{
            sc.close();
        }
    }
}
