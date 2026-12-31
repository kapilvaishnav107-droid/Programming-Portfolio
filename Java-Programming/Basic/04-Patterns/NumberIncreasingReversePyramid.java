public class NumberIncreasingReversePyramid {
    public static void main(String[] args) {
        int i,j;
        for(i=5;i>=1;i--){
            for(j=1;j<=i;j++){
                System.out.printf("%d ",j);
            }
            System.out.println();
        }
    }
}
