
import java.util.Scanner;

public class freq {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        System.out.println("Enter a string:");
        String str = scanner.nextLine();
        System.out.println("Enter a character to find frequency:");
        char ch = scanner.next().charAt(0);
        scanner.close();

        int count = 0;
        for (char c : str.toCharArray()) {
            if (c == ch) {
                count++;
            }
        }

        System.out.println("Frequency of " + ch + ": " + count);
    }
}
