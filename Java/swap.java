
public class swap{
 public static void main(String args[]){
  int x = Integer.parseInt(args[0]);
  int y = Integer.parseInt(args[1]);
  int temp; 
  System.out.println("value before swapping\nX :"+x+" Y: "+y);
  temp=x;x=y;y=temp;  
  System.out.println("value after swapping\nX :"+x+" Y: "+y);
  
  }
}
