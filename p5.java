public class p5{
    static void main(){
        int i,j;
        int n=9;
        for(i=1;i<=n;i++){
            for(j=1;j<=(n+1)/2;j++){
                if(j<=i && j<=n-i+1) {
                    System.out.print("* ");
                }    
            }
            System.out.println();
        }
    }
}