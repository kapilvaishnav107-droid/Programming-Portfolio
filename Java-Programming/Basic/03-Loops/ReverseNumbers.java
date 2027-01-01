import java.util.Scanner;

public class ReverseNumbers {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        int num, remainder;

        System.out.print("Enter a number to reverse it: ");
        num = sc.nextInt();

        while (num > 0) {
            remainder = num % 10;
            System.out.printf("%d", remainder);
            num = num / 10;
        }

        System.out.println();
        sc.close();
    }
}