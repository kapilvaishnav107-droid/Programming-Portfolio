import java.util.Scanner;

public class SimpleCalculator {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int a, b;
        int sum, sub, mul, div;

        System.out.print("Enter first number: ");
        a = sc.nextInt();

        System.out.print("Enter second number: ");
        b = sc.nextInt();

        sum = a + b;
        sub = a - b;
        mul = a * b;

        switch (1) {
            case 1:
                System.out.println("Addition = " + sum);
                System.out.println("Subtraction = " + sub);
                System.out.println("Multiplication = " + mul);

                if (b != 0) {
                    div = a / b;
                    System.out.println("Division = " + div);
                } else {
                    System.out.println("Cannot divide by zero");
                }
                break;
        }

        sc.close();
    }
}