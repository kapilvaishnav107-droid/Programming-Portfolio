import java.util.Scanner;

public class Factorial {
    public static int factorial(int number) {

        int factorial = 1;

        for (int i = 1; i <= number; i++) {
            factorial = factorial * i;
        }

        return factorial;
    }

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter a number to calculate factorial: ");
        int a = sc.nextInt();
        int result = factorial(a);
        System.out.printf("Factorial is = %d%n", result);
        sc.close();
    }
}
