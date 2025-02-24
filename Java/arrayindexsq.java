import java.util.Scanner;

public class arrayindexsq {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        System.out.print("Enter the size of the array:");
        int n = scanner.nextInt();
        int[] arr = new int[n];
        System.out.print("Enter the elements of the array:");
        for (int i = 0; i < n; i++) {
            arr[i] = scanner.nextInt();
        }    
        for (int i = 0; i < n; i++) {
            System.out.println("Index Value :"+i+" ,Element :"+arr[i]+" ,Sqaure :"+arr[i]*arr[i]);  
        }
        scanner.close();
    }
}
