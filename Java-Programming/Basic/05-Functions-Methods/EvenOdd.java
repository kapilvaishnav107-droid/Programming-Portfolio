import java.util.Scanner;
public class EvenOdd {
    public static void evenOdd(int a){
        if (a % 2 == 0) {
            System.out.println("Even");
        }
        else{
             System.out.println("Odd");
        }
    }
    public static void main(String[] args) {
        Scanner sc=new Scanner(System.in);
        System.out.println("Enter a number to check even or odd:");
        int a=sc.nextInt();
        evenOdd(a);
        sc.close();
    }
}
