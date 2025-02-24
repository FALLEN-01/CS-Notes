
abstract class Shape {
    public abstract int numberofsides();
}

class Rectangle extends Shape {
    public int numberofsides() {
        return 4;
    }
}

class Triangle extends Shape {
    public int numberofsides() {
        return 3;
    }
}

class Hexagon extends Shape {
    public int numberofsides() {
        return 6;
    }
}

public class ShapeDemo {
    public static void main(String[] args) {
        Shape rectangle = new Rectangle();
        Shape triangle = new Triangle();
        Shape hexagon = new Hexagon();

        System.out.println("Rectangle has " + rectangle.numberofsides() + " sides.");
        System.out.println("Triangle has " + triangle.numberofsides() + " sides.");
        System.out.println("Hexagon has " + hexagon.numberofsides() + " sides.");
    }
}
