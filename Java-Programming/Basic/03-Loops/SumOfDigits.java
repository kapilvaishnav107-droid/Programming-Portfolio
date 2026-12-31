import java.util.Scanner;

class SumOfDigits {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int number;
        int sum = 0;
        int remainder;

        System.out.print("Enter a number: ");
        number = sc.nextInt();

        while(number != 0) {
            remainder = number % 10;
            sum = sum + remainder;
            number = number / 10;
        }

        System.out.println("Sum of Digits = " + sum);

        sc.close();
    }
}