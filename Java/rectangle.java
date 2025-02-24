import java.util.Scanner;

class area{

	double length;
	double breath;
	double x1;
	double y1;
	
	void setdim(double l ,double b,double x,double y){
	length =l;
	breath=b;
	this.x1=x;
	this.y1=y;
	}
	
	double getarea(){
	double area;
	area=length*breath;
	return area;
	}
	
	double  getperimeter(){
	double perimeter;
	perimeter=2*(length+breath);
	return perimeter;
	}
	
	
	void getmidpoint(){
	double x2 =x1+length;
	double y2 =y1+breath;
	double x =((x1+x2)/2);
	double y =((y1+y2)/2);
	System.out.println("the midpoint is("+x+","+y+ ")");
	}
	
}
	
public class rectangle{
	public static void main(String args[]){
	Scanner sc = new Scanner(System.in);
	System.out.print("enter length :");
	double l=sc.nextInt();
	System.out.print("enter breath :");
	double b=sc.nextInt();
	System.out.print("corner coordinates (x y):");
	double x=sc.nextInt();
	double y=sc.nextInt();
	area A = new area();
	A.setdim(l,b,x,y);
	A.getmidpoint();
	System.out.println("Area :"+A.getarea());
	System.out.println("Primeter :"+A.getperimeter());
	sc.close();
	} 

}
