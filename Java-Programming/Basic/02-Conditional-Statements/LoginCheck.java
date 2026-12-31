import java.util.Scanner;
public class LoginCheck {
    public static void main(String[] args){
        Scanner sc= new Scanner(System.in);
        String name ="Kapil";
        int pass =1234;
        System.out.println("Enter Username: ");
        String username=sc.nextLine();
        if (username.equals(name)) {
           System.out.println("User Name Correct");

           System.out.println("Enter a password :");
           int password=sc.nextInt();

         if (password==pass) {
                System.out.println("Login successful");
                
            }
         else{
                System.out.println("Invalid Password");
            }
        }
        else
        {
            System.out.println("Invalid User name ");
        }
       sc.close();
    }
    
}
