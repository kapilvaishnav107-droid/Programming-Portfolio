import java.util.Scanner;

public class SquareNumber {
    public static int squareNumber(int n) {
        int square = n * n;
        return square;
    }

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter a number for square: ");
        int num = sc.nextInt();

        int result = squareNumber(num);
        System.out.printf("Square is = %d%n", result);
        sc.close();
    }
}
