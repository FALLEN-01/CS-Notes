import java.util.Scanner;

public class BIExcept {
    
    public static void main(String[] args) {
        Scanner sc= new Scanner(System.in);

        try {
            System.out.print("Enter the size of the array: ");
            int val = sc.nextInt();
            @SuppressWarnings("unused")
            int x[] = new int[val];

        } catch (NegativeArraySizeException e){
            System.out.println("Error: Array size cannot be negative");
        }
        sc.close();
    }
}