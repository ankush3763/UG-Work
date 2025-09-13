/**q2 */
/**Find the approximate value of sin x taking up to six term in the series of sin x in java */

public class SinApproximation {
    public static void main(String[] args) {
        double x = 1.5; // Replace with the desired angle in radians

        double result = x;
        double term = x;
        double sign = -1.0;

        for (int i = 3; i <= 11; i += 2) {
            term *= (x * x) / (i * (i - 1));
            result += sign * term;
            sign *= -1;
        }

        System.out.println("Approximate value of sin(" + x + "): " + result);
    }
}
