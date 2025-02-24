import java.util.Scanner;

public class arrayserach {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        int flag=-1;
        System.out.print("Enter the size of the array:");
        int n = scanner.nextInt();
        int[] arr = new int[n];
        System.out.print("Enter the elements of the array:");
        for (int i = 0; i < n; i++) {
            arr[i] = scanner.nextInt();
        }
        System.out.print("Enter the elements to search:"); 
        int x = scanner.nextInt();       
        for (int i = 0; i < n; i++) {
            if (arr[i]==x)
            {
                flag=i;break;
            }
        }
        if (flag==-1)
        {
            System.out.print("Elements not found:");    
        }
        else{
            System.out.print("Elements found at position :"+ flag+1); 
        }

        scanner.close();
    }
    
}
