import java.util.Scanner;

public class PowerOfNumber {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        int base, exponent;
        int result = 1;

        System.out.print("Enter base: ");
        base = sc.nextInt();

        System.out.print("Enter exponent: ");
        exponent = sc.nextInt();

        for (int i = 1; i <= exponent; i++) {
            result = result * base;
        }

        System.out.printf("Power is = %d%n", result);

        sc.close();
    }
}