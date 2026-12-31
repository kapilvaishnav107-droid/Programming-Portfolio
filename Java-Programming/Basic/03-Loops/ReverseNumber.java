import java.util.Scanner;

class ReverseNumber {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int number;
        int reverse = 0;
        int remainder;

        System.out.print("Enter a number: ");
        number = sc.nextInt();

        while(number != 0) {
            remainder = number % 10;
            reverse = reverse * 10 + remainder;
            number = number / 10;
        }

        System.out.println("Reverse Number = " + reverse);

        sc.close();
    }
}