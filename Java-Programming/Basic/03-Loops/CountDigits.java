import java.util.Scanner;

class CountDigits {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int number;
        int count = 0;

        System.out.print("Enter a number: ");
        number = sc.nextInt();

        while(number != 0) {
            number = number / 10;
            count++;
        }

        System.out.println("Total Digits = " + count);

        sc.close();
    }
}
