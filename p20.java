public class p20{
    static void main(){
        int i,j;
        int n=5;
        for(i=1;i<=n;i++){
            for(j=1;j<=n-1;j++){
                if(i==1 || i==n || j==1 || j==n-1){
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