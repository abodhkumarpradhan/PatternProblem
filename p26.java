public class p26{
    static void main(){
        int i,j;
        int n=6;
        for(i=n;i>=1;i--){
            for(j=1;j<=i;j++){
                System.out.print(n-i+1 +" ");
            }
            System.out.println();
        }
    }
}