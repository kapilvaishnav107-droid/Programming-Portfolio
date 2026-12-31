import java.util.Scanner;
public class Subtraction {
    
    public static void main(String[] args){
        Scanner sc=new Scanner(System.in);
        System.out.print("Enter your first number :");
        int a=sc.nextInt();
        System.out.print("Enter your second number :");
        int b=sc.nextInt();
        int sub=a-b;
        System.out.printf("subtraction is = %d",sub);
        sc.close();
    }

    
}
