public class p12{
    static void main(){
        int i,j;
        int n=10;
        for(i=1;i<=n;i++){
            for(j=1;j<=n/2;j++){
                if(j>=i || j>=n-i+1) {
                    System.out.print("* ");
                }
                else{
                    System.out.print(" ");
                }
            }
            System.out.println();
        }
    }
}