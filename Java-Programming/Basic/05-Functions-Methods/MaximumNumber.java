import java.util.Scanner;

public class MaximumNumber {
    public static int maxNumber(int a, int b) {
        if (a > b) {
            return a;
        } else {
            return b;
        }
    }

    public static void main(String[] args) {
        int a, b, result;
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter two numbers to check which is greater: ");
        a = sc.nextInt();
        b = sc.nextInt();

        result = maxNumber(a, b);
        System.out.printf("Max number is = %d%n", result);

        sc.close();
    }
}
