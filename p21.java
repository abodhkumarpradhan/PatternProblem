public class p21{
    static void main(){
        int i,j;
        int n=5;
        int x=1;
        for(i=1;i<=n;i++){
            for(j=1;j<=i;j++){
                System.out.print(x + " ");
                x++;
            }
            System.out.println();
        }
    }
}