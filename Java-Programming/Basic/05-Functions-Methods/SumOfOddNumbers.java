import java.util.Scanner;

public class SumOfOddNumbers {
    public static int sumOdd(int n) {
        int sum = 0;
        int i;
        for (i = 1; i <= n; i++) {
            if (i % 2 != 0) {
                sum = sum + i;
            }

        }
        return sum;
    }

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter a number to check & find the sum of odd numbers : ");
        int a = sc.nextInt();

        int result = sumOdd(a);
        System.out.printf("Sum of odd numbers is = %d%n", result);
        sc.close();
    }

}