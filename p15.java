public class p15{
    static void main(){
        int i,j;
        int n=9;
        for(i=1;i<=n;i++){
            for(j=1;j<=n;j++){
                if((j==n-i-3 || j==i+4) || (j==i-4 || j==n-i+5)){
                    System.out.print("*");
                    
                }
                else{
                    System.out.print(" ");
                }
            }
            System.out.println();
        }
    }
}