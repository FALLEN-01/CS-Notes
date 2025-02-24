package pack;

public class Calculator{
    public  void sum(int a, int b){
        System.out.println("SUM is : "+(a+b));
    }
    public  void diff(int a, int b){
        System.out.println("didd is : "+(a-b));
    }
    public  void prod(int a, int b){
        System.out.println("prod is : "+(a*b));
    }
    public  void div(int a, int b){
        if(b!=0)
        System.out.println("div is : "+(a/b));
        else
        System.out.println("Invlaid div by zero");
    }
}