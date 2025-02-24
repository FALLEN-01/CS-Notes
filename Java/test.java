import java.io.*;
import java.util.Scanner;

@SuppressWarnings("unused")
public class test {
    @SuppressWarnings("resource")
    public static void main(String[] args){
    Scanner sc = new Scanner(System.in);
    String l= sc.nextLine();
    char[] s = l.toCharArray();
    String n ="";
    int idx=0;
    int count=0; 
    while(idx<s.length){
        n+=s[idx];
        char b=s[idx];
        for(char a : s){
            if (b==a){
                count++;
            }
        }
        n+=count;
        idx+=count;
        count=0;
    }
    System.out.println(n);
    }
    

}
