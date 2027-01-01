import java.util.Scanner;

public class CircumferenceOfCircle {
    public static double circumference(int r) {
        double c = 2 * Math.PI * r;
        return c;
    }

    public static void main(String[] args) {
        int radius;
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter a radius : ");
        radius = sc.nextInt();

        double result = circumference(radius);
        System.out.printf("Circumference is = %.2f%n", result);
        sc.close();

    }
}
