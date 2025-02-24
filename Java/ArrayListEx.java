import java.util.*;
class ArrayListEx {
    public static void main(String args[]) {
        ArrayList<Integer> list = new ArrayList<>();
        Scanner sc = new Scanner(System.in);
        int ch;
        do {
            System.out.print("MENU\n1.Insert\n2.Delete\n3.Display\n4.Exit");
            System.out.print("\nChoose an option: ");
            ch = sc.nextInt();
            switch (ch) {
                case 1:
                    System.out.print("Enter the element to insert: ");
                    int n = sc.nextInt();
                    list.add(n);
                    break;
                case 2:
                    System.out.print("Enter the element position to delete: ");
                    int pos = sc.nextInt();
                    if (pos >= 0 && pos < list.size()) {
                        System.out.println("The deleted element: " + list.get(pos));
                        list.remove(pos);
                    } else {
                        System.out.println("Invalid index.");
                    }
                    break;
                case 3:
                    Iterator<Integer> it = list.iterator();
                    while (it.hasNext()) {
                        System.out.print(it.next() + " ");
                    }
                    System.out.println();
                    break;
                case 4:
                    System.out.print("Exiting the program...");
            }
        }while(ch!=4);
        sc.close();
    }
}
