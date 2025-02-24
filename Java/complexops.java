import java.util.Scanner;

class Complex {
    double real;
    double imag;

    public Complex(double real, double imag) {
        this.real = real;
        this.imag = imag;
    }

    public static Complex add(Complex C1, Complex C2) {
        double realSum = C1.real + C2.real;
        double imaginarySum = C1.imag + C2.imag;
        return new Complex(realSum, imaginarySum);
    }

    public static Complex sub(Complex C1, Complex C2) {
        double realDifference = C1.real - C2.real;
        double imaginaryDifference = C1.imag - C2.imag;
        return new Complex(realDifference, imaginaryDifference);
    }

    public static Complex mult(Complex C1, Complex C2) {
        double realProd = (C1.real * C2.real) - (C1.imag * C2.imag);
        double imaginaryProd = (C1.real * C2.imag) + (C1.imag * C2.real);
        return new Complex(realProd, imaginaryProd);
    }

    void display() {
        if (imag > 0) {
            System.out.println(real + " + " + imag + "i");
        } else if (imag < 0) {
            System.out.println(real + " - " + Math.abs(imag) + "i");
        } else {
            System.out.println(real);
        }
    }
}

public class complexops {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.print("Enter the real part of the first complex number: ");
        double real1 = sc.nextDouble();
        System.out.print("Enter the imaginary part of the first complex number: ");
        double imag1 = sc.nextDouble();
        Complex C1 = new Complex(real1, imag1);

        System.out.print("Enter the real part of the second complex number: ");
        double real2 = sc.nextDouble();
        System.out.print("Enter the imaginary part of the second complex number: ");
        double imag2 = sc.nextDouble();
        Complex C2 = new Complex(real2, imag2);

        Complex sum = Complex.add(C1, C2);
        System.out.print("Sum: ");
        sum.display();

        Complex difference = Complex.sub(C1, C2);
        System.out.print("Difference: ");
        difference.display();

        Complex product = Complex.mult(C1, C2);
        System.out.print("Product: ");
        product.display();

        sc.close();
    }
}
