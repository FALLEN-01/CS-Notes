import java.util.Scanner;

public class CustomExceptionTest {
    
    public static void main(String args[]){
        Scanner sc=new Scanner(System.in);
        int x[];
        System.out.println("Enter a positive integer: ");
        try{
            int input = sc.nextInt();
            if(input>=0){
                x = new int[input];
                System.out.println(x);}
            else
                throw new CustomException();
        }
        catch(CustomException e){
            System.out.println(e.getMessage());
        }
        finally{
            sc.close();
        }
    }
}

class CustomException extends Exception{

    public String getMessage(){
        return "Exception: Negative array size";
    }
}