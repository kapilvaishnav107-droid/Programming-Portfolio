import java.util.Scanner;

public class CountPositiveNegativeZeros {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int n, i;
        int positive = 0;
        int negative = 0;
        int zero = 0;
        int num;

        System.out.println("Enter a counting number : ");
        n = sc.nextInt();

        for (i = 1; i <= n; i++) {
            System.out.printf("Enter number %d : ", i);
            num = sc.nextInt();

            if (num > 0) {
                positive++;
            } else if (num < 0) {
                negative++;
            } else {
                zero++;

            }

        }
        System.out.printf("Positive number is = %d%n", positive);
        System.out.printf("Negative number is = %d%n", negative);
        System.out.printf("Zero number is = %d%n", zero);
        sc.close();
    }

}
