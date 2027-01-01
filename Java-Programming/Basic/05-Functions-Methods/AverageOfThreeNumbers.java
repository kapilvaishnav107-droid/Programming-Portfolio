import java.util.Scanner;

public class AverageOfThreeNumbers {
    public static double average(int num1, int num2, int num3) {
        int sum = num1 + num2 + num3;
        double average = sum / 3.0;
        return average;
    }

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter a three number for the average: ");
        int num1 = sc.nextInt();
        int num2 = sc.nextInt();
        int num3 = sc.nextInt();

        double result = average(num1, num2, num3);
        System.out.printf("Average is = %.2f%n", result);
        sc.close();
    }

}
