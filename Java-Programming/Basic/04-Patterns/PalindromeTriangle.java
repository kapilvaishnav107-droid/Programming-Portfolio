public class PalindromeTriangle {
public static void main(String[] args) {
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=5-i;j++){
            System.out.print(" ");
        }
        for(j=i;j>=1;j--){
            System.out.printf("%d",j);
        }
        for(j=2;j<=i;j++){
            System.out.printf("%d",j);
        }
        System.out.println();

    }
}
}
