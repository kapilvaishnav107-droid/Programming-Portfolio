public class MultiplyTwoNumbers {
    public static int multiplyTwoNumbers(int a,int b){
        int result=a*b;
        return (result);
    }
    public static void main(String[] args) {
        int a=10;
        int b=5;
        int result;
        result=multiplyTwoNumbers(a,b);
        System.out.printf("%d",result);
    }
}
