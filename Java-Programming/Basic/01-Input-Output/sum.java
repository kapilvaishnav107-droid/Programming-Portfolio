import java.util.Scanner;
public class sum { 
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter your first number ");
        int num1=sc.nextInt();
        System.out.print("Enter your second number ");
        int num2=sc.nextInt();
        int sum;
        sum=num1+num2;
        System.out.printf("Your sum is %d ",sum);
        sc.close();
    }
    
}
