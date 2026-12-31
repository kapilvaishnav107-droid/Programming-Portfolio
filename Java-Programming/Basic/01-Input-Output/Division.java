import java.util.Scanner;
public class Division {
    public static void main(String[] args) {
        Scanner sc=new Scanner(System.in);
        System.out.print("Enter first number");
        int a=sc.nextInt();
        System.out.print("Enter second number");
        int b=sc.nextInt();
        int D=a/b;
        System.out.printf("Division is = %d", D);
        sc.close();
    }
    
}
