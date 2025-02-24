import java.util.*;

class BinarySearch {
    public static void main(String[] args) {
        ArrayList<Integer> list = new ArrayList<>();
        Scanner sc = new Scanner(System.in);

        System.out.print("Enter the size of the array: ");
        int n = sc.nextInt();
        System.out.print("Enter the elements in the sorted array: ");
        for (int i = 0; i < n; i++) {
            int x = sc.nextInt();
            list.add(x);
        }

        System.out.print("Array: ");
        for (Integer num : list) {
            System.out.print(num + " ");
        }
        System.out.println();

        System.out.print("Enter the element to search: ");
        int key = sc.nextInt();

        int low = 0;
        int high = n - 1;
        int mid;
        boolean found = false;

        while (low <= high) {
            mid = low + (high - low) / 2;
            if (list.get(mid) == key) {
                System.out.println("Element found at position: " + (mid + 1));
                found = true;
                break;
            } else if (list.get(mid) < key) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }

        if (!found) {
            System.out.println("Element not found in the array.");
        }


        sc.close();
    }
}
