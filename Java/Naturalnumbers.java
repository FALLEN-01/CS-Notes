import java.util.Scanner;
public class Naturalnumbers {
    public static void main (String args[])
    {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter N :");
        int n = sc.nextInt();
        System.out.println("Printing series :");
        for (int i=1;i<=n;i++ )
        {
            System.out.print(i+" ");
        }
        sc.close();
    }
    
}
