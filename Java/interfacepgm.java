import java.util.Scanner;

interface Test {
    int square(int n);
}

class Arithmetic implements Test {
    public int square(int n) {
        return n * n;
    }
}

public class interfacepgm {
    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter a number :");
        int num = sc.nextInt();
        Arithmetic a = new Arithmetic();
        int result = a.square(num);
        System.out.println("The square of " + num + " is " + result);
        
        sc.close();
    }
}
