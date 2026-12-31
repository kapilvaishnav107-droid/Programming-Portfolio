public class NestedIf {
    public static void main(String[] args) {

        int age = 20;
        boolean hasLicense = true;

        if (age >= 18) {
            if (hasLicense == true) {
                System.out.println("You can drive");
            }
        }
    }
}