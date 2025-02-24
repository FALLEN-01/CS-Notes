import java.util.*;

class Stack{

    int stack[];
    int top;
    int max;

    public Stack(int x){
        max = x;
        stack = new int[x];
        top = -1;
    }

    public void push(int x){
        if(top+1==max)
            System.out.println("Stack overflow, pop previous elements");
        else{
            stack[++top] = x;
        }
    }

    public int pop(){
        int x = -1;
        if(top==-1)
            System.out.println("Stack underflow, push more elements");
        else
            x = stack[top--];
        return x;
    }

    public void display(){

        if(top==-1){
            System.out.println("Empty stack");
            return;
        }
        System.out.print("Stack: ");
        for(int i=top;i>=0;i--)
            System.out.print(stack[i]+" ");
        System.out.println();
    }
}

public class StackMain{

    public static void main(String args[]){

        Scanner sc=new Scanner(System.in);
        System.out.println("Enter the size of the stack: ");
        int x = sc.nextInt();
        Stack s = new Stack(x);

        System.out.println("Menu:\n1.Push\n2.Pop\n3.Display\n4.Exit");
        do{
            System.out.print("\nEnter the choice: ");
            x = sc.nextInt();
            switch(x){
                case 1: System.out.print("Enter the value to be pushed to stack: ");
                        s.push(sc.nextInt());
                        break;
                case 2: int res = s.pop();
                        if(res!=-1)
                            System.out.println("The popped value: "+res);
                        break;
                case 3: s.display();
                        break;
                case 4: System.out.println("Exiting.");
                        break;
                default: System.out.println("Enter a valid choice");
            }
        }while(x!=4);
        sc.close();;
    }
}


