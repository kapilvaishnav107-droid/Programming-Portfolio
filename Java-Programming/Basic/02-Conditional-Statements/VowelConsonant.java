import java.util.Scanner;

public class VowelConsonant {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        char ch;

        System.out.print("Enter a character: ");
        ch = sc.next().charAt(0);

        switch (Character.toLowerCase(ch)) {
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
                System.out.println("Vowel");
                break;

            default:
                if (Character.isLetter(ch)) {
                    System.out.println("Consonant");
                } else {
                    System.out.println("Invalid Character");
                }
        }

        sc.close();
    }
}