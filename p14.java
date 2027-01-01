public class p14{
    static void main(){
        int i,j;
        int n=5;
        for(i=1;i<=n;i++){
            for(j=1;j<=2*n-1;j++){
                if(j==i || j==2*n-i || i==1){
                   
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