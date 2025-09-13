import java.util.Arrays;

public class Vector {
    private double[] elements;

    public Vector(int dimension) {
        elements = new double[dimension];
    }

    public void setElement(int index, double value) {
        if (index < 0 || index >= elements.length) {
            throw new IndexOutOfBoundsException("Invalid index");
        }
        elements[index] = value;
    }

    public double getElement(int index) {
        if (index < 0 || index >= elements.length) {
            throw new IndexOutOfBoundsException("Invalid index");
        }
        return elements[index];
    }

    public int getDimension() {
        return elements.length;
    }

    public double dotProduct(Vector other) {
        if (this.getDimension() != other.getDimension()) {
            throw new IllegalArgumentException("Vectors must have the same dimension");
        }
        double result = 0;
        for (int i = 0; i < elements.length; i++) {
            result += this.getElement(i) * other.getElement(i);
        }
        return result;
    }

    @Override
    public String toString() {
        StringBuilder sb = new StringBuilder();
        sb.append("(");
        for (int i = 0; i < elements.length; i++) {
            sb.append(elements[i]);
            if (i < elements.length - 1) {
                sb.append(", ");
            }
        }
        sb.append(")");
        return sb.toString();
    }

    public static void main(String[] args) {
        Vector v = new Vector(3);
        v.setElement(0, 1.0);
        v.setElement(1, 2.0);
        v.setElement(2, 3.0);

        System.out.println("Vector v: " + v);

        Vector u = new Vector(3);
        u.setElement(0, 4.0);
        u.setElement(1, 5.0);
        u.setElement(2, 6.0);

        System.out.println("Vector u: " + u);

        double dotProduct = v.dotProduct(u);
        System.out.println("Dot product of v and u: " + dotProduct);
    }
}
