import java.util.Scanner;

public class VotingEligibility {
    public static void ageChecker(int a) {
        if (a >= 18) {
            System.out.println("Eligible");
        } else {
            System.out.println("Not Eligible");
        }

    }

    public static void main(String[] args) {
        int a;
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter your age: ");
        a = sc.nextInt();

        ageChecker(a);

        sc.close();
    }
}
