public class p13{
    static void main(){
        int i,j;
        int n=5;
        for(i=1;i<=n;i++){
            for(j=1;j<=2*n-1;j++){
                if(j==n-i+1 || j==n+i-1 || i==n){
                    // if(j<=n-i+1 || j>=n+i-1 || i==n){
                    System.out.print("*");
                    // }
                    // else{
                    //     System.out.print(" ");
                    // }
                }
                else{
                    System.out.print(" ");
                }
            }
            System.out.println();
        }
    }
}