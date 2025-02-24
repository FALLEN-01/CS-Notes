package pack;
import java.util.Scanner;

class OddEven {
  
    public static boolean isOdd(int n){
    	return n%2==1;
    }
}

public class OddEvenMain{
	
	public static void main(String args[]){
		Scanner sc=new Scanner(System.in);
		System.out.print("Enter the number: ");
		int n = sc.nextInt();
		
		if(OddEven.isOdd(n))
			System.out.println("The number is odd");
		else
			System.out.println("The number is even");
		sc.close();
	}
}

