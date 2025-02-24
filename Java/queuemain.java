import java.util.*;

class Queue {
    int rear = -1, front = -1;
    int MAX;
    int Q[];

    Queue(int n) {
        MAX = n;
        Q = new int[MAX];
    }

    void enqueue(int e) {
        if (rear == MAX - 1) {
            System.out.println("Queue Overflow");
        } else {
            if (rear == -1 && front == -1) {
                rear = front = 0;
            } else {
                rear++;
            }
            Q[rear] = e;
            System.out.println("Element inserted");
        }
    }

    void dequeue() {
        if (front == -1 && rear == -1) {
            System.out.println("Queue Empty\n");
        } else if (rear == front) {
            System.out.println("The deleted element is: " + Q[front]);
            rear = front = -1; // Reset the queue when it becomes empty
        } else {
            System.out.println("The deleted element is: " + Q[front]);
            front++;
        }
    }

    void display() {
        if (front == -1 && rear == -1) {
            System.out.println("Queue is empty");
        } else {
            System.out.print("Displaying Queue elements: ");
            for (int i = front; i <= rear; i++) {
                System.out.print(Q[i] + " ");
            }
            System.out.println("\n");
        }
    }
}


public class queuemain {
    public static void main(String args[]) {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter max size of queue: ");
        int max = sc.nextInt();
        Queue q = new Queue(max);
        int ch;

        do {
            System.out.println("\nMenu\n1.Enqueue\n2.Dequeue\n3.Display\n4.Exit");
            System.out.print("Enter your choice: ");
            ch = sc.nextInt();
            switch (ch) {
                case 1:
                    System.out.print("Enter element to enqueue: ");
                    int e = sc.nextInt();
                    q.enqueue(e);
                    break;
                case 2:
                    q.dequeue();
                    break;
                case 3:
                    q.display();
                    break;
                case 4:
                    System.out.println("Exiting...");
                    break;
                default:
                    System.out.println("Invalid choice, please try again.");
            }
        } while (ch != 4);

        sc.close(); // Close the scanner after use
    }
}