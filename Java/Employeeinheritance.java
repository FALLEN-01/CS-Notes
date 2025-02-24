import java.util.Scanner;

class Employee {
    String name;
    double salary;
    String phone;
    String address;
    int age;

    void getinfo(Scanner sc) {
        System.out.print("Enter Name: ");
        name = sc.nextLine();
        System.out.print("Enter Age: ");
        age = sc.nextInt();
        sc.nextLine();
        System.out.print("Enter Phone No: ");
        phone = sc.nextLine();
        System.out.print("Enter Address: ");
        address = sc.nextLine();
        System.out.print("Enter Salary: ");
        salary = sc.nextDouble();
        sc.nextLine();
    }

    void printSalary() {
        System.out.println("Salary: " + salary);
    }

    void putinfo() {
        System.out.println("\nDisplaying Details of " + name);
        System.out.println("Age: " + age);
        System.out.println("Phone no: " + phone);
        System.out.println("Address: " + address);
    }
}

class Manager extends Employee {
    String dept;

    void getDept(Scanner sc) {
        System.out.print("Enter Department: ");
        dept = sc.nextLine();
    }

    void putDept() {
        System.out.println("Department: " + dept);
    }
}

class Officer extends Employee {
    String spec;

    void getSpec(Scanner sc) {
        System.out.print("Enter Specialization: ");
        spec = sc.nextLine();
    }

    void putSpec() {
        System.out.println("Specialization: " + spec);
    }
}

public class Employeeinheritance {
    public static void main(String[] args) {
        Manager m = new Manager();
        Officer o = new Officer();
        Scanner sc = new Scanner(System.in);

        System.out.println("Enter Manager Details");
        m.getinfo(sc);
        m.getDept(sc);

        System.out.println("Enter Officer Details");
        o.getinfo(sc);
        o.getSpec(sc);

        m.putinfo();
        m.putDept();
        m.printSalary();

        o.putinfo();
        o.putSpec();
        o.printSalary();

        sc.close();
    }
}
