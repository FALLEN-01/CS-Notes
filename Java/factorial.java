import java.util.Scanner;
class fact1{
    static int fac(int x){
        int fact1=1;
        while(x>0){
            fact1*=x; x--;
        }
        return fact1;
    }
}

public class factorial{
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        System.out.print("Enter the size of the array:");
        int n = scanner.nextInt();
        int[] arr = new int[n];
        int[] f = new int [n];
        System.out.print("Enter the elements of the array:");
        for (int i = 0; i < n; i++) {
            arr[i] = scanner.nextInt();
        }    
        for (int i = 0; i < n; i++) {
            f[i]=fact1.fac(arr[i]);
        }
        for (int i = 0; i < n; i++) {
            System.out.println("Element :"+arr[i]+" Fatorial :"+f[i]);
        }
        scanner.close();
    }
    
}
