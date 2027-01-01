public class p19{
    static void main(){
        int i,j;
        int n=9;
        for(i=1;i<=n;i++){
            for(j=1;j<=n+1;j++){
                if((j<=i && j<=n-i+1) || (j>=n-i+2 && j>=i+1)){
                    System.out.print("* ");
                }
                else{
                    System.out.print("  ");
                }
                
             }
            System.out.println();
        }
    }
}