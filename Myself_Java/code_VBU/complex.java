class IMG {
    private double imaginary;

    public IMG(double imaginary) {
        this.imaginary = imaginary;
    }

    public void display() {
        System.out.println(imaginary + "i");
    }

    public double getImaginary() {
        return imaginary;
    }
}

class Complex {
    private double real;
    private IMG imaginary;

    public Complex(double real, double imaginary) {
        this.real = real;
        this.imaginary = new IMG(imaginary);
    }

    public void display() {
        System.out.println(real + " + " + imaginary.getImaginary() + "i");
    }

    public Complex MULT(Complex other) {
        double newReal = this.real * other.real - this.imaginary.getImaginary() * other.imaginary.getImaginary();
        double newImaginary = this.real * other.imaginary.getImaginary() + this.imaginary.getImaginary() * other.real;
        return new Complex(newReal, newImaginary);
    }

    public double MOD() {
        return Math.sqrt(Math.pow(real, 2) + Math.pow(imaginary.getImaginary(), 2));
    }
}
