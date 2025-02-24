import java.util.Scanner;

public class SimpleException{

    static class AgeNotValidException extends Exception {}

    public static void validateAge(int age) throws AgeNotValidException {
        if (age < 18) {
            throw new AgeNotValidException();  
        } else {
            System.out.println("Age " + age + " is valid for voting.");
        }
    }

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter Age :");
        int age = sc.nextInt();
        try {
            validateAge(age);  
        } catch (AgeNotValidException e) {
            System.out.println("Age is not valid for voting. Must be 18 or older.");
        }
        sc.close();

    }
}
