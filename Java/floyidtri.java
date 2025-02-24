import java.util.Scanner;

public class floyidtri {
        public static void main(String[] args){
        Scanner scanner = new Scanner(System.in);
        System.out.print("Enter a N:");
        int n = scanner.nextInt();
        scanner.close();
        for (int i=1;i<=n;i++){
            for (int j=1;j<=i;j++)
            {
                System.out.print("* ");
            }
            System.out.print("\n" );
        }
    }
}
