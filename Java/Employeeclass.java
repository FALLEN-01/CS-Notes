import java.util.Scanner;

class employee{
    String name;
    int hours;
    int salary;
    
    void getinfo(int sal, String nm, int hr) {
        salary = sal;
        name = nm;
        hours = hr;
    }

    void addsal(int sal) {
        if (sal < 500) {
            salary += 10;}
    }

    void addwork(int h) {
        if (h > 6) {
            salary += 5;}
    }
}

public class Employeeclass {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.print("Enter no.of employees: ");
        int n = sc.nextInt();

        employee[] emp = new employee[n];

        for (int i = 0; i < n; i++) {
            emp[i] = new employee();
            System.out.println("Enter details of employee " + (i + 1));
            System.out.print("Enter name: ");
            String name = sc.next();
            System.out.print("Enter salary: ");
            int salary = sc.nextInt();
            System.out.print("Enter hours: ");
            int hours = sc.nextInt();
            emp[i].getinfo(salary, name, hours);
            emp[i].addsal(salary);
            emp[i].addwork(hours);
        }

        for (int i = 0; i < n; i++) {
            System.out.println("\nThe New Salary of Employee " + (i + 1) + " is " + emp[i].salary);
        }

        sc.close();
    }
}