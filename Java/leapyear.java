
public class leapyear{
 public static void main(String args[]){
  int n = Integer.parseInt(args[0]);
  if ((n%400==0) || (n%4==0 && n%100!=0)){
    System.out.println(n+" is a Leap Year");}
  else
  {
     System.out.println(n+" is not a Leap Year");
  }
  }
}
