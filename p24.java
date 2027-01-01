public class p24{
    static void main(){
        int i,j;
        int n=10;
        for(i=1;i<=n;i++){
            for(j=1;j<=n;j++){
                if(j==i || j==1 || j==n || j==n-i+1 ){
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