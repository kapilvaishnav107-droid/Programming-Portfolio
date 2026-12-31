import java.util.Scanner;
public class CheckEvenOdd {
    public static void main(String[] args){
        Scanner sc=new Scanner(System.in);
        System.out.print("Enter a number to check even or not :");
        int a =sc.nextInt();
        if (a%2==0) {
            System.out.print("Even Number");
            }
        else
            {
                System.out.print("Odd Number");
            } 
            sc.close();   
    }
  
}
